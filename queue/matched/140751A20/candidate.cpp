// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Widget;
struct Object_140751A20;
struct Object_140751A20_1;
struct Object_140751A20
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_140751A20_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
int sub_0000000140536D40();   // 0x0000000140536D40
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void OnMessage(Widget*, void*);   // 0x00000001415B04B0

// 0x0000000140751A20
void sub_0000000140751A20(void* pArg1, Object_140751A20* pArg2)
{
    unsigned char nLocal1 = 0;
    switch ((long long)sub_0000000140699710(&pArg2->n88))
    {
    case 2180753121668318612:
    {
        if (!sub_000000014158EA50())
        {
            Object_140751A20_1* pLocal2 = (Object_140751A20_1*)sub_0000000140699530(pArg2);
            switch (pLocal2->n10)
            {
            case 5:
            {
                nLocal1 = 1;
                break;
            }
            case 23:
            {
                if (sub_0000000140536D40() != 5)
                {
                    sub_00000001404035E0(15, 0);
                    nLocal1 = 1;
                }
            }
            }
        }
    }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    OnMessage((Widget*)pArg1, pArg2);
}
