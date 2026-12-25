// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408BEE40_Arg1;
struct Object_1408BEE40_Arg1
{
    float f00;
    float f04;
};

float sub_00000001408BEDE0(void*, void*);   // 0x00000001408BEDE0
float sub_00000001408BEE40(Object_1408BEE40_Arg1, void*, void*);   // 0x00000001408BEE40
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x00000001408BEF50
float sub_00000001408BEF50(void* pArg1, void* pArg2, float fArg3, float fArg4)
{
    if (fArg3 == 0.0f && fArg4 == 0.0f)
        return 0.0f;
    else
    {
        float fLocal1 = sub_00000001408BEDE0(pArg1, pArg2);
        float fLocal2 = *(float*)&pArg1 + fArg3 * fLocal1;
        float fLocal3 = *(float*)((char*)&pArg1 + 4) + fArg4 * fLocal1;
        return sub_00000001408BEE40({ fLocal2, fLocal3 }, pArg1, pArg2);
    }
}
