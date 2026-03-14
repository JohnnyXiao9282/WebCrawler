// ...existing code...
#include <iostream>
#include <string>
#include <queue>
#include <set>
#include <curl/curl.h>
// #include <gumbo.h>

using namespace std;

size_t WriteCallback(void* contents, size_t size, size_t nmemb, void* userp) {
    ((string*)userp)->append((char*)contents, size * nmemb);
    return size * nmemb;
}

string fetch_url(const string& url) {
    CURL* curl = curl_easy_init();
    string readBuffer;
    if(curl) {
        curl_easy_setopt(curl, CURLOPT_URL, url.c_str());
        curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, WriteCallback);
        curl_easy_setopt(curl, CURLOPT_WRITEDATA, &readBuffer);
        curl_easy_perform(curl);
        curl_easy_cleanup(curl);
    }
    return readBuffer;
}

int main() {
    queue<string> url_queue;
    set<string> visited;
    url_queue.push("https://example.com");
    while (!url_queue.empty()) {
        string url = url_queue.front();
        url_queue.pop();
        if (visited.count(url)) continue;
        visited.insert(url);
        string html = fetch_url(url);
        cout << "Fetched: " << url << "\n";
        // TODO: Parse HTML and extract links using Gumbo
        // Add new links to url_queue
    }
    return 0;
}
