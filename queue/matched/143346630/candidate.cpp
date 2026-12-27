// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pm_dx11 { struct RootSignature; }
struct Object_143310390_3;
struct Object_14332C7F0;
struct Object_143346630;
struct Object_143346630
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
};

void sub_0000000143310390(Object_143310390_3*, pm_dx11::RootSignature*, int, unsigned int, int, unsigned int, Object_14332C7F0**);   // 0x0000000143310390

// 0x0000000143346630
void sub_0000000143346630(Object_143346630* pArg1, int nArg2, unsigned int nArg3, int nArg4, unsigned int nArg5, void* pArg6)
{
    sub_0000000143310390((Object_143310390_3*)((char*)pArg1 - 32), (pm_dx11::RootSignature*)pArg1->p98, nArg2, nArg3, nArg4, nArg5, (Object_14332C7F0**)pArg6);
}
