// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D46C0;
struct Object_14157A780;
struct Object_14157A7B0;
struct Object_141578940;
struct Object_141578940_1;
struct Object_141578940
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[3];
};
struct Object_141578940_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
float sub_0000000141579F00(void*);   // 0x0000000141579F00
int sub_000000014157A780(Object_14157A780*);   // 0x000000014157A780
int sub_000000014157A7B0(Object_14157A7B0*);   // 0x000000014157A7B0
void* sub_000000014157A850(void*);   // 0x000000014157A850
bool sub_000000014157ABA0(void*);   // 0x000000014157ABA0
unsigned char sub_00000001429596E0(void*, int);   // 0x00000001429596E0
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
void* sub_0000000142996170(int);   // 0x0000000142996170
bool sub_0000000142999650(int);   // 0x0000000142999650

// 0x0000000141578940
void sub_0000000141578940(void* pArg1, void* pArg2, Object_141578940_1* pArg3)
{
    Object_141578940 tLocal1;
    tLocal1.n00 = 0;
    if (sub_000000014157A7B0((Object_14157A7B0*)pArg2) < 4)
    {
        tLocal1.n00 |= 32;
    }
    if (!sub_000000014157A780((Object_14157A780*)pArg2))
    {
        tLocal1.n00 |= 256;
    }
    if (sub_000000014157ABA0(pArg2))
    {
        sub_00000001403D46C0((Object_1403D46C0*)(&tLocal1.n04), 1.0f, 1.0f, 0.0f, 1.0f);
        sub_0000000142995D60(0, &tLocal1.n04);
    }
    else
    {
        sub_0000000142995D60(0, sub_0000000142996170(0));
    }
    pArg3->n00 = sub_00000001429596E0(sub_000000014157A850(pArg2), tLocal1.n00);
    if (sub_0000000142999650(0))
    {
        sub_0000000141579F00(pArg2);
    }
    sub_0000000142995E00(1);
}
