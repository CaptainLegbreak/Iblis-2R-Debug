// The code of 0x0000000140BBF920 with other addresses and constants; the names are placeholders.
struct Object_1414ADB40;
struct Object_1414ADB40_1;
struct Object_1414ADB40_2;
struct Object_1414ADB40
{
    Object_1414ADB40_2* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_1414ADB40_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1414ADB40_2
{
    Object_1414ADB40_1* p00;            // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014035C5D0(void*);   // 0x000000014035C5D0
void* sub_00000001414ABCF0(void*, void*);   // 0x00000001414ABCF0
void* sub_00000001414B4E40(void*);   // 0x00000001414B4E40

// 0x00000001414ADB40
void sub_00000001414ADB40(Object_1414ADB40* pArg1, void* pArg2)
{
    sub_000000014035C5D0(pArg1);
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = pArg1->p00->p00->p08;
    void* pLocal3 = ((void* (*)(void*, int, int))pLocal2)(pLocal1, 32, 8);
    void* pLocal4 = sub_0000000140335550((void*)32, pLocal3);
    void* pLocal5 = sub_00000001414B4E40(pArg2);
    pArg1->p08 = sub_00000001414ABCF0(pLocal4, pLocal5);
}
