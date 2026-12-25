// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F4ADA0;

float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
void sub_0000000142995CA0(int, int);   // 0x0000000142995CA0
float sub_0000000142995E00(int);   // 0x0000000142995E00
float sub_0000000142D86410(float, void*, void*);   // 0x0000000142D86410
void* sub_0000000142F4A740(void*);   // 0x0000000142F4A740
void* sub_0000000142F4A890(void*);   // 0x0000000142F4A890
void* sub_0000000142F4AA70(void*);   // 0x0000000142F4AA70
void* sub_0000000142F4ADA0(Object_142F4ADA0*);   // 0x0000000142F4ADA0

// 0x0000000142F2FB30
float sub_0000000142F2FB30(void* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014294E2A0(pArg2, nullptr);
    unsigned char nLocal1;
    if ((unsigned long long)sub_0000000142F4A890(pArg3) > (unsigned long long)sub_0000000142F4AA70(pArg3))
    {
        sub_0000000142995CA0(0, -16776961);
        nLocal1 = 1;
    }
    else
        nLocal1 = 0;
    unsigned char nLocal2 = nLocal1;
    sub_0000000142D86410(-3.0f, (void*)"%9zu", sub_0000000142F4ADA0((Object_142F4ADA0*)pArg3));
    sub_0000000142D86410(-2.0f, (void*)"%9zu", sub_0000000142F4A740(pArg3));
    sub_0000000142D86410(-1.0f, (void*)"%9zu", sub_0000000142F4AA70(pArg3));
    if (nLocal2)
        return sub_0000000142995E00(1);
}
