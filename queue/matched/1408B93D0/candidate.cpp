// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_1408B93D0;
struct Object_1408B93D0_1;
struct Object_1408B93D0_2;
struct Object_1408B93D0_3;
struct Object_1408B93D0_4;
struct Object_1408B93D0_5;
struct Unk_14010F420_UI;
struct Object_1408B93D0_5
{
    char _unk0x00[0x90];
};
struct Object_1408B93D0_4
{
    char _unk0x00[0x90];
};
struct Object_1408B93D0_3
{
    char _unk0x00[0x90];
};
struct Object_1408B93D0_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x5];
    unsigned char n19;                      // 0x19
};
struct Object_1408B93D0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1408B93D0
{
    char _unk0x00[0x90];
};
struct D2UIWidgetStrc
{
    char _unk0x00[0x5C4];
    int n5C4;                               // 0x5C4
    char _unk0x5C8[0x68];
    unsigned char n630;                     // 0x630
    char _unk0x631[0x1];
    bool b632;                              // 0x632
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
bool sub_0000000140551FE0(void*, unsigned char);   // 0x0000000140551FE0
void sub_0000000140552100(int, unsigned char);   // 0x0000000140552100
void* sub_0000000140699530(void*);   // 0x0000000140699530
void sub_000000014088D0B0(void*, void*);   // 0x000000014088D0B0
void* sub_000000014088DBF0(void*);   // 0x000000014088DBF0
bool sub_000000014158EA50();   // 0x000000014158EA50
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0

// 0x00000001408B93D0
void sub_00000001408B93D0(D2UIWidgetStrc* pArg1, Object_1408B93D0_1* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_1408B93D0 tLocal2;
    Unk_14010F420_UI* pLocal3;
    Object_1408B93D0_1* pLocal4;
    if (sub_0000000140336790() && (pLocal4 = pArg2, sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal2, (void*)"InputMessage", (void*)12))) && !sub_000000014158EA50() && !(pLocal3 = GetPropertyStore(), sub_000000014040C970(pLocal3, (void*)0x182055E62062653)))
    {
        Object_1408B93D0_2* pLocal5 = (Object_1408B93D0_2*)sub_0000000140699530(pArg2);
        void* pLocal6 = &pArg2->n88;
        Object_1408B93D0_3 tLocal7;
        bool bLocal8 = sub_00000001403670A0(pLocal6, sub_000000014035B680(&tLocal7, (void*)"ControllerActionBegin", (void*)21));
        Object_1408B93D0_4 tLocal9;
        Object_1408B93D0_5 tLocal10;
        void* pLocal11;
        void* pLocal12;
        if (sub_00000001415E72F0(pArg1) && ((pLocal12 = &pArg2->n88, sub_00000001403670A0(pLocal12, sub_000000014035B680(&tLocal10, (void*)"ControllerActionBegin", (void*)21))) || (pLocal11 = &pArg2->n88, sub_00000001403670A0(pLocal11, sub_000000014035B680(&tLocal9, (void*)"ControllerActionEnd", (void*)19)))))
        {
            if (pLocal5->n10 == 2)
                pArg1->b632 = bLocal8;
            else
            {
                void* pLocal13;
                unsigned char nLocal14;
                if (pLocal5->n10 == 4 && bLocal8 && pLocal5->n19 && (nLocal14 = pArg1->n630, (pLocal13 = sub_000000014088DBF0(pArg1), sub_0000000140551FE0(pLocal13, nLocal14))))
                    sub_0000000140552100(pArg1->n5C4, pArg1->n630);
            }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_000000014088D0B0(pArg1, pArg2);
}
