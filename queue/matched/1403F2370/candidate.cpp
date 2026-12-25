// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403F2370;
struct Object_1403F2370
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};

extern int gnGameType;   // 0x0000000149D2BB1C
void sub_00000001403483C0();   // 0x00000001403483C0
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void* sub_00000001403E76A0(void*, void*);   // 0x00000001403E76A0
void* sub_0000000140FC3E80();   // 0x0000000140FC3E80
void sub_0000000140FFC7C0();   // 0x0000000140FFC7C0
void sub_0000000143C646B0();   // 0x0000000143C646B0

// 0x00000001403F2370
void* sub_00000001403F2370(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140FFC7C0();
    if (gnGameType == 0 || gnGameType == 5 || gnGameType == 7)
    {
        Object_1403F2370* pLocal1 = (Object_1403F2370*)sub_0000000140FC3E80();
        pLocal1->Slot2();
    }
    if (gnGameType == 5 || gnGameType == 7)
        sub_0000000143C646B0();
    sub_00000001403483C0();
    sub_00000001403E76A0(pArg3, pArg2);
    sub_0000000140356B70(pArg3);
    return pArg2;
}
