// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140D30540;
struct Object_140D30540_1;
struct UNIT;
struct Object_140D30540_1
{
    char _unk0x00[0x18];
};
struct Object_140D30540
{
    UNIT** p00;                             // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void* sub_000000014048D3C0(void*);   // 0x000000014048D3C0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_000000014048D490(void*);   // 0x000000014048D490
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140C6BBC0(void*, unsigned char);   // 0x0000000140C6BBC0
void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80
// iblis: differs this caller does not show the class behind the pointer
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
void* sub_0000000140CFDF70(void*);   // 0x0000000140CFDF70
void* sub_0000000140CFE080(void*);   // 0x0000000140CFE080
void* sub_0000000140D76290(void*);   // 0x0000000140D76290
void* sub_0000000140D76400(void*);   // 0x0000000140D76400

// 0x0000000140D30540
void sub_0000000140D30540(Object_140D30540* pArg1)
{
    D2GameStrc* pLocal1 = SUNIT_GetGameFromUnit(*pArg1->p00);
    void* pLocal2 = pArg1->p08;
    void** pLocal3 = (void**)sub_000000014048D3C0(pLocal2);
    for (void** pLocal4 = (void**)sub_000000014048D490(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void* pLocal5 = *pLocal3;
        sub_0000000140C98F80(pLocal1, pLocal5);
    }
    void* pLocal6 = pArg1->p10;
    Object_140D30540_1* pLocal7 = (Object_140D30540_1*)sub_0000000140D76290(pLocal6);
    for (Object_140D30540_1* pLocal8 = (Object_140D30540_1*)sub_0000000140D76400(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        Object_140D30540_1* pLocal9 = pLocal7;
        void* pLocal10 = *(void**)sub_0000000140CFE080(pLocal9);
        unsigned char nLocal11 = *(unsigned char*)sub_0000000140CFDF70(pLocal9);
        sub_0000000140C6BBC0(pLocal10, nLocal11);
    }
}
