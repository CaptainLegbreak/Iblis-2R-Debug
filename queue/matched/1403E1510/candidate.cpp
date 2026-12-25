// rapidjson 1.1 Writer::WriteBool (writer.h).
typedef unsigned long long size_t_rj;
namespace rapidjson {
struct StringBuffer;
void PutReserve(StringBuffer& stream, size_t_rj count);   // 0x00000001403CE660
void PutUnsafe(StringBuffer& stream, char c);   // 0x00000001403CE690
// iblis: differs the same function under rapidjson's own name and types
} // namespace rapidjson

using namespace rapidjson;
struct Writer_1400866F0
{
    StringBuffer* os_;
    bool WriteBool(bool b);
};
// 0x00000001403E1510
bool Writer_1400866F0::WriteBool(bool b)
{
    if (b) {
        PutReserve(*os_, 4);
        PutUnsafe(*os_, 't'); PutUnsafe(*os_, 'r'); PutUnsafe(*os_, 'u'); PutUnsafe(*os_, 'e');
    }
    else {
        PutReserve(*os_, 5);
        PutUnsafe(*os_, 'f'); PutUnsafe(*os_, 'a'); PutUnsafe(*os_, 'l'); PutUnsafe(*os_, 's'); PutUnsafe(*os_, 'e');
    }
    return true;
}
