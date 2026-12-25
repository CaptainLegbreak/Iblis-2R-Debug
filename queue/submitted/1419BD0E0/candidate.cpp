// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419BA240_2;
struct Object_1419BCF70;
struct Object_1419BE8D0;
struct Object_1419BD0E0;
struct Object_1419BD0E0
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};

void* sub_00000001419BA240(Object_1419BA240_2*, unsigned char);   // 0x00000001419BA240
void sub_00000001419BCF70(Object_1419BCF70*);   // 0x00000001419BCF70
void sub_00000001419BE8D0(Object_1419BE8D0*, void*);   // 0x00000001419BE8D0

// 0x00000001419BD0E0
void sub_00000001419BD0E0(Object_1419BD0E0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->n50;
    void* pLocal2 = sub_00000001419BA240((Object_1419BA240_2*)pLocal1, nArg2);
    sub_00000001419BCF70((Object_1419BCF70*)pArg1);
    void* pLocal3 = &pArg1->n50;
    sub_00000001419BE8D0((Object_1419BE8D0*)pLocal3, pLocal2);
}
