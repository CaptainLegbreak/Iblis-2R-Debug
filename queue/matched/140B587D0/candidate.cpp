// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B59030;
struct Object_140B587D0;
struct Object_140B587D0_1;
struct Object_140B587D0
{
    char _unk0x00[0x158];
    unsigned char n158;                 // 0x158
};
struct Object_140B587D0_1
{
    void* _unk0x00[43];
};

bool sub_0000000140B57FA0(void*, void*);   // 0x0000000140B57FA0
void* sub_0000000140B59000(void*);   // 0x0000000140B59000
void* sub_0000000140B59030(Object_140B59030**);   // 0x0000000140B59030

// 0x0000000140B587D0
void* sub_0000000140B587D0(void* pArg1, void* pArg2, Object_140B587D0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140B57FA0(&pArg1, &pArg2); pArg3 = (Object_140B587D0*)(&pArg3->n158), sub_0000000140B59030((Object_140B59030**)(&pArg1)))
    {
        *(Object_140B587D0_1*)pArg3 = *(Object_140B587D0_1*)sub_0000000140B59000(&pArg1);
    }
    return pArg3;
}
