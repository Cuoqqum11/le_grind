class Solution {
public:
    [[nodiscard]] std::string simplifyPath(std::string_view path) {
        std::vector<std::string_view> dirs;
        std::size_t start = 0;

        while(start < path.size()) {
            std::size_t end = path.find('/', start);
            if(end == std::string_view::npos) { end = path.size();};
            std::string_view token = path.substr(start, end - start);
            if (token.empty() || token == ".") {
                // skip — nothing to do
            } else if (token == "..") {
                if (!dirs.empty()) { dirs.pop_back(); }
            } else {
                dirs.push_back(token);
            }
            start = end + 1;
        }

        if (dirs.empty()) { return "/"; }
        std::string result;
        result.reserve(path.size());    
        for (std::string_view d : dirs) {
            result += '/';
            result += d;             
        }
        return result;
    }
};