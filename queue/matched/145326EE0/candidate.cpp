// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Made_140FE5DD0;
struct Made_140FE5DD0
{
    Made_140FE5DD0(const int&);   // 0x0000000140FE5DD0
    // iblis: differs a constructor
    int nValue;
};

extern unsigned char g_000000014B89C050;   // 0x000000014B89C050
int sub_0000000140FE3A60(const Made_140FE5DD0&);   // 0x0000000140FE3A60
// iblis: differs an object made on the spot is handed on
namespace google { namespace protobuf {
void StartupProtobufLibrary();   // 0x0000000143BC5BF0
} }
void* sub_0000000145126500();   // 0x0000000145126500

// 0x0000000145326EE0
bool sub_0000000145326EE0()
{
    if (g_000000014B89C050)
    {
        return sub_0000000140FE3A60(Made_140FE5DD0(1)) ? true : false;
    }
    google::protobuf::StartupProtobufLibrary();
    void* pLocal1 = sub_0000000145126500();
    g_000000014B89C050 = sub_0000000140FE3A60(Made_140FE5DD0(254)) == sub_0000000140FE3A60(Made_140FE5DD0(254)) ? 1 : 0;
    return sub_0000000140FE3A60(Made_140FE5DD0(1)) ? true : false;
}
