// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14101D7B0;
struct Object_1439B88D0;
struct Object_1439B88D0
{
    unsigned short n00;                 // 0x00
};

extern void* g_000000014B0E70A8;   // 0x000000014B0E70A8
extern void* g_000000014B0E70B0;   // 0x000000014B0E70B0
extern void* g_000000014B0E70B8;   // 0x000000014B0E70B8
extern E8 g_000000014B0E70C0;   // 0x000000014B0E70C0
extern unsigned char g_000000014B0E70C1;   // 0x000000014B0E70C1
extern unsigned short g_000000014B0E70C4;   // 0x000000014B0E70C4
void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_000000014101D7B0(Object_14101D7B0*, unsigned char, unsigned char);   // 0x000000014101D7B0
void* sub_000000014327EF40(void*, void*, void*, int, void*);   // 0x000000014327EF40
int sub_00000001439BE110(void*);   // 0x00000001439BE110

// one object in the frame
struct Group_1439B88D0_1
{
    unsigned short nLocal1;
    unsigned short nLocal2;
};

// 0x00000001439B88D0
bool sub_00000001439B88D0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, unsigned char nArg5, void* pArg6)
{
    g_000000014B0E70A8 = pArg1;
    g_000000014B0E70B0 = pArg2;
    g_000000014B0E70B8 = pArg3;
    g_000000014B0E70C0 = (E8)nArg4;
    g_000000014B0E70C1 = nArg5;
    Group_1439B88D0_1 tGroup1;

    sub_000000014101D7B0((Object_14101D7B0*)(&tGroup1.nLocal1), 31, 0);
    sub_000000014101D7B0((Object_14101D7B0*)(&tGroup1.nLocal2), 36, 0);
    void* pLocal3 = sub_0000000140340ED0(pArg6);
    unsigned short nLocal4;
    g_000000014B0E70C4 = ((Object_1439B88D0*)sub_000000014327EF40(&nLocal4, pArg1, pLocal3, sub_00000001439BE110(&tGroup1.nLocal1), &tGroup1.nLocal1))->n00;
    return true;
}
