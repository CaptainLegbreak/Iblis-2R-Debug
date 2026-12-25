// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140845890_1;
struct Widget;
struct Object_140844CE0;
struct Object_140844CE0_1;
struct Object_140844CE0_2;
struct Object_140844CE0_3;
struct Object_140844CE0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                  // 0x88
};
struct Object_140844CE0_1
{
    void* _unk0x00[18];
};
struct Object_140844CE0_2
{
    long long _unk0x00[18];
};
struct Object_140844CE0_3
{
    char _unk0x00[0x1BC];
    unsigned char n1BC;                 // 0x1BC
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_0000000140845890(Widget*, Object_140845890_1*);   // 0x0000000140845890
void OnMessage(Widget*, void*);   // 0x00000001415B04B0

// 0x0000000140844CE0
void sub_0000000140844CE0(Object_140844CE0_3* pArg1, Object_140844CE0* pArg2)
{
    switch ((long long)sub_0000000140699710(&pArg2->n00))
    {
    case 5395426454304153666:
        sub_0000000140845890((Widget*)pArg1, (Object_140845890_1*)pArg2);
        return;
    default:
    {
        void* pLocal1 = pArg2;
            Object_140844CE0_1 tLocal2;
        if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"SystemMessage", (void*)13)))
        {
            void* pLocal3 = &pArg2->n88;
                Object_140844CE0_2 tLocal4;
            if (sub_00000001403670A0(pLocal3, sub_000000014035B680_Arg(&tLocal4, (void*)"InputMethodChanged", (void*)18)))
            {
                pArg1->n1BC = 0;
            }
        }
        OnMessage((Widget*)pArg1, pArg2);
    }
    }
}
