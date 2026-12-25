// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CFD540;
struct Object_140CFD540_1;
struct Object_140CFD540_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140CFD540
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403EB6B0(void*);   // 0x00000001403EB6B0
void* sub_0000000140CF8900(void*, void*, void*, void*);   // 0x0000000140CF8900
void* sub_0000000140CFDCC0(void*);   // 0x0000000140CFDCC0
void* sub_0000000140CFDD30(void*);   // 0x0000000140CFDD30
void* sub_0000000140D75E00(void*);   // 0x0000000140D75E00
void sub_0000000140D76070(void*, void*, void*);   // 0x0000000140D76070

// 0x0000000140CFD540
void* sub_0000000140CFD540(Object_140CFD540_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_140CFD540* pLocal1 = (Object_140CFD540*)sub_0000000140D75E00(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)64, pLocal1);
    void* pLocal3 = sub_0000000140CFDCC0(pArg4);
    void* pLocal4 = sub_0000000140CFDD30(pArg3);
    void* pLocal5 = sub_00000001403EB6B0(pArg2);
    sub_0000000140CF8900(pLocal2, pLocal5, pLocal4, pLocal3);
    sub_0000000140D76070(pArg1, pLocal1, &pArg1->n00);
    return &pLocal1->n10;
}
