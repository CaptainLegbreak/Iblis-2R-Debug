// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14315A080;
struct Object_14315A080
{
    char _unk0x00[0x110A8];
    unsigned int n110A8;                    // 0x110A8
};

bool sub_0000000143159320(void*, int);   // 0x0000000143159320
bool sub_0000000143159C70(void*, int);   // 0x0000000143159C70

// 0x000000014315A080
void sub_000000014315A080(Object_14315A080* pArg1)
{
    if ((unsigned long long)pArg1->n110A8 >= 0x400)
        return;
    do
    {
        ++pArg1->n110A8;
    } while (sub_0000000143159320(pArg1, pArg1->n110A8) && sub_0000000143159C70(pArg1, pArg1->n110A8));
}
