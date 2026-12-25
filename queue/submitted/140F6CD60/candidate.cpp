// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F6CD60;
struct Object_140F6CD60_1;
struct Object_140F6CD60_2;
struct Widget;
struct Object_140F6CD60_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                      // 0x88
};
struct Object_140F6CD60_1
{
    char _unk0x00[0x90];
};
struct Object_140F6CD60
{
    char _unk0x00[0x90];
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_0000000140F6F1B0(void*, void*);   // 0x0000000140F6F1B0
void sub_0000000140F6FAD0(void*, void*);   // 0x0000000140F6FAD0
void sub_0000000140F70030(void*, void*);   // 0x0000000140F70030
void sub_0000000140F71600(void*, void*);   // 0x0000000140F71600
void sub_0000000140F71660(void*, void*);   // 0x0000000140F71660
void sub_0000000140F734B0(void*, int);   // 0x0000000140F734B0
void sub_0000000140F74CF0(void*);   // 0x0000000140F74CF0
void* sub_0000000140F7D150(void*);   // 0x0000000140F7D150
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140F6CD60
void sub_0000000140F6CD60(Widget* pArg1, Object_140F6CD60_2* pArg2)
{
    Object_140F6CD60 tLocal1;
    Object_140F6CD60_1 tLocal2;
    void* pLocal3;
    void* pLocal4;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n00))
    {
    case 0x4AE067C6248B6042ULL:
        sub_0000000140F6F1B0(pArg1, pArg2);
        return;
    case 0x598177B50745BA0BULL:
        sub_0000000140F6FAD0(pArg1, pArg2);
        return;
    case 0x50AA4E1E5C7039F3ULL:
        sub_0000000140F70030(pArg1, pArg2);
        return;
    case 0xDE12ED29786F15BULL:
        sub_0000000140F71600(pArg1, pArg2);
        return;
    case 0xD106C9EABF113DA5ULL:
        sub_0000000140F71660(pArg1, pArg2);
        return;
    case 0x806B5E5C05ADF4D8ULL:
        if (sub_0000000140336690() && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal2, (void*)"ReloadCharacters", (void*)16))))
            sub_0000000140F74CF0(pArg1);
        pLocal3 = &pArg2->n88;
        if (sub_00000001403670A0(pLocal3, sub_000000014035B680(&tLocal1, (void*)"LoadCharacter", (void*)13)))
        {
            int nLocal5 = sub_0000000143A6B4B0((char const*)sub_0000000140F7D150(pArg2));
            sub_0000000140F734B0(pArg1, nLocal5);
        }
    }
    pArg1->OnMessage(pArg2);
}
