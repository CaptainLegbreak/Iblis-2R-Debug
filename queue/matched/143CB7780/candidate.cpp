// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CB7780;
struct Object_143CB7780
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
};

void sub_0000000143CAF410(void*, int);   // 0x0000000143CAF410

// 0x0000000143CB7780
void sub_0000000143CB7780(Object_143CB7780* pArg1)
{
    if (pArg1->n130 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000143CAF410(pLocal1, 0);
    }
    pArg1->n130 = 0;
}
