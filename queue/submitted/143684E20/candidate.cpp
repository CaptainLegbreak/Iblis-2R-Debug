// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143684E20;
struct Object_143684E20_1;
struct Object_1436A9260;
struct Object_143684E20_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
};
struct Object_143684E20
{
    unsigned char n00;                      // 0x00
};
struct Object_1436A9260
{
    void* _unk0x00[3];
};

int sub_00000001436A8E10(void*, void*, void*);   // 0x00000001436A8E10
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001436A9260(void*, Object_1436A9260*);   // 0x00000001436A9260
void* sub_00000001436A92A0(void*);   // 0x00000001436A92A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143684E20
void sub_0000000143684E20(Object_143684E20* pArg1, void* pArg2)
{
    if (!pArg1)
        return;
    Object_1436A9260 tLocal1;
    sub_00000001436A9260(&pArg1->n00, &tLocal1);
    Object_143684E20_1* pLocal2 = (Object_143684E20_1*)sub_00000001436A92A0(&tLocal1);
    while (pLocal2)
    {
        if (pLocal2->p18 == pArg2)
        {
            sub_00000001436A8E10(&pArg1->n00, &pLocal2->n28, pLocal2->p20);
            break;
        }
        pLocal2 = (Object_143684E20_1*)sub_00000001436A92A0(&tLocal1);
    }
}
