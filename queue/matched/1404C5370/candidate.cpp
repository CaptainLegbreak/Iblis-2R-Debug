// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404C5370;
struct Object_1404C5370
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001404C2770(void*);   // 0x00000001404C2770
void sub_00000001404C5460(void*, void*);   // 0x00000001404C5460
void* sub_00000001404C7580(void*);   // 0x00000001404C7580
void sub_00000001404C81A0(void*);   // 0x00000001404C81A0

// 0x00000001404C5370
void* sub_00000001404C5370(Object_1404C5370* pArg1, void* pArg2)
{
    sub_00000001404C81A0(&pArg1->n00);
    if (!sub_00000001404C2770(&pArg2))
    {
        sub_00000001404C5460(&pArg1->n00, sub_00000001404C7580(&pArg2));
    }
    return pArg1;
}
