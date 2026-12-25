// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A2B0A0;
struct Object_144A2B0A0_1;
struct Object_144A2B0A0
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_144A2B0A0_1
{
    void* _unk0x00[2];
};

extern char g_000000014B896AB0[];   // 0x000000014B896AB0
void* sub_0000000144A33150(void*, void*);   // 0x0000000144A33150
void sub_0000000144A35790(void*);   // 0x0000000144A35790
void sub_0000000144A357F0(void*);   // 0x0000000144A357F0
void sub_0000000144A358F0(void*, void*);   // 0x0000000144A358F0
bool sub_0000000144A35B70(void*);   // 0x0000000144A35B70
void* sub_0000000144A35CB0(void*);   // 0x0000000144A35CB0
void sub_0000000144A37A80(void*, void*, void*);   // 0x0000000144A37A80
void* sub_0000000144ADE1F0(void*);   // 0x0000000144ADE1F0
void* sub_0000000144AE1160();   // 0x0000000144AE1160
void* sub_0000000144AE1B60(void*);   // 0x0000000144AE1B60

// 0x0000000144A2B0A0
void sub_0000000144A2B0A0(Object_144A2B0A0* pArg1)
{
    if (sub_0000000144A35B70(&pArg1->n58))
    {
        void* pLocal1;
        sub_0000000144A358F0(g_000000014B896AB0, sub_0000000144A33150(&pLocal1, sub_0000000144ADE1F0(sub_0000000144AE1160())));
        sub_0000000144A35790(&pLocal1);
        void* pLocal2 = sub_0000000144AE1B60(sub_0000000144A35CB0(g_000000014B896AB0));
        Object_144A2B0A0_1 tLocal3;
        sub_0000000144A37A80(pLocal2, &tLocal3, &pArg1->n58);
        sub_0000000144A357F0(&tLocal3);
    }
}
