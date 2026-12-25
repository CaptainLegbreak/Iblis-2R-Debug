// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14346C830;
struct Object_14346C830_1;
struct Object_14346C830_2;
struct Object_14346C830
{
    int n00;                            // 0x00
};
struct Object_14346C830_1
{
    void* p00;                          // 0x00
};
struct Object_14346C830_2
{
    char _unk0x00[0x8];
    Object_14346C830_1* p08;            // 0x08
};

char sub_0000000143468F30(int);   // 0x0000000143468F30

// 0x000000014346C830
void* sub_000000014346C830(Object_14346C830_2* pArg1, Object_14346C830* pArg2)
{
    if (!pArg2 || sub_0000000143468F30(pArg2->n00))
    {
        return 0;
    }
    if (!pArg1)
    {
        pArg2->n00 = 1;
        return 0;
    }
    else
    {
        return pArg1->p08->p00;
    }
}
