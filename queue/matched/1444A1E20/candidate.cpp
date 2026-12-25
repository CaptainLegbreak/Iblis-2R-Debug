// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444A1EA0_1;
struct Object_1444A1E20;
struct Object_1444A1E20_1;
struct Object_1444A1E20
{
    char _unk0x00[0x1080];
    unsigned char n1080;                // 0x1080
};
struct Object_1444A1E20_1
{
    char _unk0x00[0xE80];
    int nE80;                           // 0xE80
    char _unk0xE84[0x24];
    void* pEA8;                         // 0xEA8
};

void sub_00000001444A1EA0(Object_1444A1EA0_1*, int);   // 0x00000001444A1EA0
void sub_00000001444A2240(void*, void*);   // 0x00000001444A2240

// 0x00000001444A1E20
void sub_00000001444A1E20(Object_1444A1E20* pArg1)
{
    Object_1444A1E20_1* pLocal1 = (Object_1444A1E20_1*)(&pArg1->n1080);
    sub_00000001444A2240(pLocal1, (char*)((char*)pLocal1->pEA8 - (long long)pLocal1->nE80) + 16);
    int nLocal2 = 0;
    for (; nLocal2 < 16; ++nLocal2)
    {
        sub_00000001444A1EA0((Object_1444A1EA0_1*)pArg1, nLocal2);
    }
}
