// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001415F2B80_Object;
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x830];
    unsigned char n830;                     // 0x830
    char _unk0x831[0x27];
    unsigned char n858;                     // 0x858
    char _unk0x859[0x27];
    void* p880;                             // 0x880
    void* p888;                             // 0x888
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014072BA60(void*, void*);   // 0x000000014072BA60
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143F20B10
void sub_0000000143F20B10(sub_00000001415F2B80_Object* pArg1)
{
    sub_00000001415B01F0(pArg1);
    pArg1->p880 = sub_000000014072BA60(pArg1, sub_000000014033DC20(&pArg1->n830));
    pArg1->p888 = sub_000000014072BA60(pArg1, sub_000000014033DC20(&pArg1->n858));
    if (!pArg1->p880 || !pArg1->p888)
        LogWrite((char const*)"RuleDetailsListItemContainer", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\RuleDetailsListItemContainer.cpp", 22, (char const*)"Missing Top or Bottom Focus Widget");
}
