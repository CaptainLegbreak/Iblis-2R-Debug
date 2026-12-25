// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0DDE0;
struct Object_142A19160;
struct Object_142A1BAA0;
struct Object_142A1BAA0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*, void*, void*);
};
struct Object_141A0DDE0
{
    char _unk0x00[0x30];
    Object_142A1BAA0* p30;                  // 0x30
    char _unk0x38[0x210];
    unsigned char n248;                     // 0x248
};
struct Object_142A19160
{
    void sub_0000000142A19160();   // 0x0000000142A19160
};

int sub_0000000140346C70(char*);   // 0x0000000140346C70
void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
void sub_0000000142A19050(Object_141A0DDE0*);   // 0x0000000142A19050
void* sub_0000000142A1ABF0(void*, int);   // 0x0000000142A1ABF0
void* sub_0000000142A1ACC0(void*);   // 0x0000000142A1ACC0

// 0x0000000142A1BAA0
void sub_0000000142A1BAA0(Object_141A0DDE0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000142A1ABF0(pArg1, sub_0000000140346C70((char*)pArg2));
    sub_0000000142A1ACC0(pArg1);
    sub_0000000142A19050(pArg1);
    Object_142A1BAA0* pLocal1 = pArg1->p30;
    if (pLocal1)
    {
        sub_0000000140421040(&pArg1->n248);
        pLocal1->Slot4(pArg1, pArg2, pArg3);
        sub_000000014107AFC0(&pArg1->n248);
    }
    ((Object_142A19160*)pArg1)->sub_0000000142A19160();
}
