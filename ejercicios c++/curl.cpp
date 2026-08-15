#include <iostream>
#include <curl/curl.h>
size_t WriteCallback(void* contents, size_t size, size_t nmemb, std::string* output) {
 size_t totalSize = size * nmemb;
 output->append(static_cast<char*>(contents), totalSize);
 return totalSize;
}
int main() {
 CURL* curl;
 CURLcode res;
 std::string output;
 curl_global_init(CURL_GLOBAL_DEFAULT);
 curl = curl_easy_init();
 if (curl) {
 curl_easy_setopt(curl, CURLOPT_URL, "http://uneg.edu.ve"); // Replace with the desired URL
 curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, WriteCallback);
 curl_easy_setopt(curl, CURLOPT_WRITEDATA, &output);
 res = curl_easy_perform(curl);
 if (res != CURLE_OK)
 std::cout << "curl_easy_perform() failed: " << curl_easy_strerror(res) << std::endl;
 curl_easy_cleanup(curl);
 }
 curl_global_cleanup();
 std::cout << output << std::endl; // Output the contents of the web page
 return 0;
}