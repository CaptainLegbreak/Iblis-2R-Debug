// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408954B0;
struct Object_1408954B0_1;
struct Object_1408957E0;
struct Widget;
struct Object_1408954B0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x5];
    unsigned char n19;                      // 0x19
};
struct Object_1408954B0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

void* sub_0000000140512880();   // 0x0000000140512880
bool sub_00000001405130C0(char*);   // 0x00000001405130C0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_0000000140895440(void*);   // 0x0000000140895440
void sub_0000000140895690(void*);   // 0x0000000140895690
void sub_00000001408957E0(Object_1408957E0*);   // 0x00000001408957E0
void sub_0000000140895B70(Object_1408957E0*);   // 0x0000000140895B70
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900

// 0x00000001408954B0
void sub_00000001408954B0(Object_1408957E0* pArg1, Object_1408954B0* pArg2)
{
    unsigned char nLocal1 = 0;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0x1E439768F7DD4594ULL:
        if (!sub_000000014158EA50())
        {
            Object_1408954B0_1* pLocal2 = (Object_1408954B0_1*)sub_0000000140699530(pArg2);
            switch (pLocal2->n10)
            {
            case 0:
                if (sub_0000000140895440(pArg1))
                {
                    sub_0000000140895B70(pArg1);
                    nLocal1 = 1;
                }
                break;
            case 23:
                if (sub_0000000140895440(pArg1))
                {
                    sub_00000001408957E0(pArg1);
                    nLocal1 = 1;
                }
                break;
            case 4:
                if (sub_0000000140895440(pArg1))
                {
                    if (pLocal2->n19)
                        sub_00000001408957E0(pArg1);
                    else
                        sub_0000000140895B70(pArg1);
                    nLocal1 = 1;
                    break;
                }
                if (pLocal2->n19 && sub_00000001405130C0((char*)sub_0000000140512880()))
                {
                    sub_0000000140895690(pArg1);
                    nLocal1 = 1;
                }
            }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    ((Widget*)pArg1)->OnMessage(pArg2);
}
