// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AAF520;
struct Object_144AAF520
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
    char _unk0x80[0x28];
    void* pA8;                          // 0xA8
};

void sub_00000001436656E0(void*);   // 0x00000001436656E0
void sub_0000000143666AD0(void*);   // 0x0000000143666AD0

// 0x0000000144AAF520
void sub_0000000144AAF520(Object_144AAF520* pArg1)
{
    if (pArg1->p78)
    {
        sub_00000001436656E0(pArg1->p78);
        pArg1->p78 = 0;
    }
    if (pArg1->pA8)
    {
        sub_0000000143666AD0(pArg1->pA8);
        pArg1->pA8 = 0;
    }
}
