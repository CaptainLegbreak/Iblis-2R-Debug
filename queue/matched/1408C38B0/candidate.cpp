// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140892770;
struct Object_1415B6E90;
struct Object_1408C38B0;
struct Object_1408C38B0
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x2F];
    unsigned char n628;                 // 0x628
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_000000014088CFE0(Object_140892770*);   // 0x000000014088CFE0
void sub_00000001415B6E90(Object_1415B6E90*, char*, unsigned char);   // 0x00000001415B6E90

// 0x00000001408C38B0
void sub_00000001408C38B0(Object_1408C38B0* pArg1)
{
    if (!sub_00000001403975D0(&pArg1->n5F8))
    {
        void* pLocal1 = &pArg1->n628;
        sub_00000001415B6E90((Object_1415B6E90*)pLocal1, (char*)sub_000000014033DC20(&pArg1->n5F8), 0);
    }
    sub_000000014088CFE0((Object_140892770*)pArg1);
}
