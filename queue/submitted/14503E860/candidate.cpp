// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14503E860;
struct Object_14503E860_1;
struct Object_14503E860_2;
struct Object_14503E860_2
{
    virtual void Slot0();
    virtual int Slot1();
};
struct Object_14503E860_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_14503E860
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000145040B90(void*);   // 0x0000000145040B90
void* sub_0000000145040D20(void*);   // 0x0000000145040D20
void* sub_0000000145040D40(void*, void*, void*);   // 0x0000000145040D40
void* sub_0000000145041150(void*, void*);   // 0x0000000145041150
void* sub_0000000145042310(void*);   // 0x0000000145042310

// 0x000000014503E860
int sub_000000014503E860(Object_14503E860* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000145040B90(&pArg1->n48);
    void** pLocal2 = &pLocal1;
    void* pLocal3 = sub_0000000145040D20(&pArg1->n48);
    Object_14503E860_1** pLocal4 = (Object_14503E860_1**)(&pLocal3);
    void* pLocal5;
    sub_0000000145041150(&pLocal5, pArg2);
    void** pLocal6 = &pLocal5;
    void* pLocal7 = sub_0000000145040D40(*pLocal2, *pLocal4, *pLocal6);
    Object_14503E860_1** pLocal8 = (Object_14503E860_1**)(&pLocal7);
    if (*pLocal8 != *pLocal4)
    {
        Object_14503E860_2* pLocal9 = (Object_14503E860_2*)sub_0000000145042310(&(*pLocal8)->n50);
        return pLocal9->Slot1();
    }
    return 0;
}
