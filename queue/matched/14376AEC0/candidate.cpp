// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14376AEC0;
struct Object_14376AEC0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_000000014375A600(void*);   // 0x000000014375A600

// 0x000000014376AEC0
void sub_000000014376AEC0(Object_14376AEC0* pArg1, unsigned short nArg2, unsigned long long nArg3)
{
    if (false)
    {
        sub_000000014375A600(&nArg2);
    }
    pArg1->p08 = (char*)pArg1->p08 + nArg3;
}
