// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14312ABF0;
struct Object_14312ABF0_1;
struct Object_14312ABF0_2;
struct Object_14312ABF0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14312ABF0_1
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};
struct Object_14312ABF0_2
{
    void* _unk0x00[3];
};

void sub_0000000142C8AD00(void*, void*);   // 0x0000000142C8AD00
void sub_0000000142C9CEE0(void*);   // 0x0000000142C9CEE0
void* sub_00000001430E00A0(void*, void*);   // 0x00000001430E00A0
void sub_000000014312BC70(void*, void*);   // 0x000000014312BC70
bool sub_000000014312BCD0(void*);   // 0x000000014312BCD0
void* sub_000000014312BD50(void*);   // 0x000000014312BD50

// 0x000000014312ABF0
void sub_000000014312ABF0(Object_14312ABF0* pArg1, Object_14312ABF0_1* pArg2)
{
    if (sub_000000014312BCD0(&pArg1->n10))
    {
        void* pLocal1 = sub_000000014312BD50(&pArg1->n10);
        sub_00000001430E00A0(pLocal1, &pArg2->n348);
        Object_14312ABF0_2 tLocal2;
        sub_0000000142C8AD00(&tLocal2, 0);
        sub_000000014312BC70(&pArg1->n10, &tLocal2);
        sub_0000000142C9CEE0(&tLocal2);
    }
}
