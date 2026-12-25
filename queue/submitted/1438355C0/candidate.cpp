// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143833EF0;
struct Result_140886E60;
struct Object_1438355C0;
struct Result_140886E60
{
    ~Result_140886E60();   // 0x0000000140886E60
    // iblis: differs a destructor
    void* _unk0x00[13];
};
struct Object_1438355C0
{
    void* p00;                          // 0x00
};

Result_140886E60 sub_0000000140886000(void*);   // 0x0000000140886000
// iblis: differs it hands back a struct
void* Library_140887200(void*);   // 0x0000000140887200
// iblis: differs a member of the C++ library whose name can't be written here
namespace std { namespace locale { 
void* c_str(void*);   // 0x000000014088A740
}}
void* sub_0000000143833EF0(Object_143833EF0*, const Result_140886E60&, void*, unsigned char);   // 0x0000000143833EF0
// iblis: differs an object made on the spot is handed on

// 0x00000001438355C0
int sub_00000001438355C0(Object_1438355C0* pArg1, void* pArg2)
{
    if (pArg1 && !pArg1->p00)
    {
        void* pLocal1 = Library_140887200((void*)48);
        pArg1->p00 = pLocal1 ? sub_0000000143833EF0((Object_143833EF0*)pLocal1, sub_0000000140886000(std::locale::c_str(pArg2)), 0, 1) : 0;
    }
    return 4;
}
