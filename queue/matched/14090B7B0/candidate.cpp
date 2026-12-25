// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A2A780;
struct Object_14090B7B0;
struct Object_14090B7B0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void sub_0000000140A2A780(unsigned char, Object_140A2A780*, unsigned char*, unsigned char*, unsigned char*, unsigned char*);   // 0x0000000140A2A780

// 0x000000014090B7B0
void sub_000000014090B7B0(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14090B7B0* pLocal1 = (Object_14090B7B0*)pArg2;
    sub_0000000140A2A780(nArg1, (Object_140A2A780*)pLocal1->p18, (unsigned char*)pArg3, (unsigned char*)pArg4, (unsigned char*)pArg5, (unsigned char*)pArg6);
}
