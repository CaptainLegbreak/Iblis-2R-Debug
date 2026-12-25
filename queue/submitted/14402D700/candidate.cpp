// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14402D700;
struct Object_14402FC70;
struct Object_14402FC70_1;
struct Object_14402D700
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

void* sub_0000000140388C40(void*, void*);   // 0x0000000140388C40
float sub_00000001413D58B0(float);   // 0x00000001413D58B0
float sub_000000014402FC70(Object_14402FC70*, Object_14402FC70_1*);   // 0x000000014402FC70

// 0x000000014402D700
bool sub_000000014402D700(void* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_14402D700* pArg5)
{
    void* pLocal1 = sub_0000000140388C40(pArg3, pArg2);
    void* pLocal2 = sub_0000000140388C40(pArg4, pArg2);
    void* pLocal3 = sub_0000000140388C40(pArg1, pArg2);
    float fLocal4 = sub_000000014402FC70((Object_14402FC70*)(&pLocal1), (Object_14402FC70_1*)(&pLocal2));
    float fLocal5 = sub_00000001413D58B0(fLocal4);
    pArg5->f04 = sub_000000014402FC70((Object_14402FC70*)(&pLocal3), (Object_14402FC70_1*)(&pLocal2)) * fLocal5;
    pArg5->f08 = sub_000000014402FC70((Object_14402FC70*)(&pLocal1), (Object_14402FC70_1*)(&pLocal3)) * fLocal5;
    pArg5->f00 = 1.0f - pArg5->f04 - pArg5->f08;
    return pArg5->f00 >= 0.0f && pArg5->f04 >= 0.0f && pArg5->f08 >= 0.0f;
}
