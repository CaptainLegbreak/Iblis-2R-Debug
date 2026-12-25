// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144027930;
struct Object_144027930_1;
struct Object_144027C70;
struct Object_144027C70
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};

bool sub_0000000144027930(Object_144027930*, Object_144027930_1*);   // 0x0000000144027930
void sub_0000000144028040(void*);   // 0x0000000144028040

// 0x0000000144027C70
void sub_0000000144027C70(Object_144027C70* pArg1, void* pArg2)
{
    if (sub_0000000144027930((Object_144027930*)pArg2, (Object_144027930_1*)(&pArg1->n98)))
    {
        sub_0000000144028040(pArg1);
    }
}
