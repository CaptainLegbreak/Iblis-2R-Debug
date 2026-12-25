// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144806970;
struct Object_144806970
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

bool sub_0000000144806B50(void*);   // 0x0000000144806B50
void* sub_000000014480BF40(void*);   // 0x000000014480BF40
void sub_000000014480D890(void*);   // 0x000000014480D890

// 0x0000000144806970
void sub_0000000144806970(Object_144806970* pArg1)
{
    if (sub_0000000144806B50(pArg1))
    {
        return;
    }
    sub_000000014480D890(sub_000000014480BF40(&pArg1->n48));
}
