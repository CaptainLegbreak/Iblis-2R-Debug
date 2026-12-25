// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199A720;
struct Object_14199A720
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    char _unk0x10[0x20];
    int n30;                                // 0x30
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014041E530(void*);   // 0x000000014041E530
void* sub_000000014199A880(int);   // 0x000000014199A880
void* sub_000000014199A8D0(int);   // 0x000000014199A8D0
void* sub_000000014199A9D0(int);   // 0x000000014199A9D0
void* sub_00000001419FA770(void*);   // 0x00000001419FA770
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014199A720
void sub_000000014199A720(void* pArg1, Object_14199A720* pArg2, void* pArg3)
{
    void* pLocal1;
    if (pArg2->p08)
        pLocal1 = sub_000000014033DC20(sub_00000001419FA770(pArg2->p08));
    else
        pLocal1 = (void*)"Save file is not valid or absent in this operation";
    void* pLocal2 = sub_000000014199A9D0(pArg2->n30);
    void* pLocal3 = sub_000000014033DC20(sub_000000014041E530(pArg1));
    void* pLocal4 = sub_000000014199A8D0(pArg2->n04);
    void* pLocal5 = sub_000000014199A880(pArg2->n00);
    LogWrite((char const*)"SaveOperation", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveContainer.cpp", 615, (char const*)"\nFailed Save Operation: %s\nFailureResult\n{\n\tTask: %s\n\tResult: %s\n\tContainer: %s\n\tMount Mode: %s\n\tSave File: %s\n}", pArg3, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
}
