// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442F0480;
struct Object_1443D0290;
struct Object_1443CF750;
struct Object_1443CF750
{
    char _unk0x00[0x1080];
    unsigned char n1080;                // 0x1080
    char _unk0x1081[0x137F];
    int n2400;                          // 0x2400
};

void sub_00000001442DD7B0(void*);   // 0x00000001442DD7B0
void sub_00000001442F0480(Object_1442F0480*);   // 0x00000001442F0480
void sub_00000001443D0150(void*);   // 0x00000001443D0150
void sub_00000001443D0290(Object_1443D0290*);   // 0x00000001443D0290
void sub_00000001443D18C0(void*);   // 0x00000001443D18C0

// 0x00000001443CF750
void sub_00000001443CF750(Object_1443CF750* pArg1)
{
    sub_00000001442DD7B0(&pArg1->n1080);
    sub_00000001443D0150(pArg1);
    sub_00000001443D0290((Object_1443D0290*)pArg1);
    sub_00000001442F0480((Object_1442F0480*)pArg1);
    if (pArg1->n2400)
    {
        sub_00000001443D18C0(pArg1);
    }
}
