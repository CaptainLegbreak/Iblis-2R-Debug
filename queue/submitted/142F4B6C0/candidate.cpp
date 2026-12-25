// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2Record141374A40Strc;
struct Object_142F48D60;
struct Object_142F4B6C0;
struct Object_142F4B6C0
{
    long long _unk0x00[5];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000142F3CB70(void*, void*, D2Record141374A40Strc*, int, void(*)(void*));   // 0x0000000142F3CB70
bool sub_0000000142F48D60(Object_142F48D60*);   // 0x0000000142F48D60

// 0x0000000142F4B6C0
void sub_0000000142F4B6C0(void* pArg1, int nArg2, void* pArg3, void* pArg4, void*, int nArg6)
{
    void* pLocal2;
    Object_142F4B6C0 tLocal1;
    sub_00000001403353E0(&tLocal1, (void const*)"VFX Decal", (unsigned long long)sub_0000000140335370(&pLocal2));
    sub_0000000142F3CB70(pArg3, &tLocal1, (D2Record141374A40Strc*)pArg4, nArg6, (void(*)(void*))sub_0000000142F48D60);
    FreeBuffer(*(Buffer*)(&tLocal1));
}
