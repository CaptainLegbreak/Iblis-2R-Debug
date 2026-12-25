// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A13A80;
struct Object_142A13860;
struct Object_142A13860;
struct Object_142A13860;
struct Object_142A13860
{
    void* _unk0x00[2];
};

void sub_0000000142A13740(int);   // 0x0000000142A13740
bool sub_0000000142A13A80(Object_142A13A80*);   // 0x0000000142A13A80
extern "C" int _Thrd_detach(long long);
namespace std { 
void _Throw_Cpp_error(int);   // 0x00000001439F7C70
}

// 0x0000000142A13860
void sub_0000000142A13860(void* pArg1)
{
    if (!sub_0000000142A13A80((Object_142A13A80*)pArg1))
    {
        std::_Throw_Cpp_error(1);
    }
    Object_142A13860 tLocal1;
    tLocal1 = *(Object_142A13860*)pArg1;
    sub_0000000142A13740(_Thrd_detach((long long)(&tLocal1)));
    Object_142A13860 tLocal2 = {};
    *(Object_142A13860*)pArg1 = tLocal2;
}
