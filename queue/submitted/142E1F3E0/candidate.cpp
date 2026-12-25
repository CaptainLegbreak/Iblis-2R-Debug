// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E1F3E0;
struct Object_142E1F3E0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_0000000143172580(void*, void*, void*);   // 0x0000000143172580

// 0x0000000142E1F3E0
void sub_0000000142E1F3E0(Object_142E1F3E0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n08;
    sub_0000000143172580(pLocal1, pArg2, pArg3);
}
