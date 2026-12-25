// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct stbi__zbuf;
struct stbi__zbuf
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    unsigned int n14;                       // 0x14
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool sub_0000000143BA55D0(void*);   // 0x0000000143BA55D0

// 0x0000000143BA5620
void stbi__fill_bits(stbi__zbuf* pArg1)
{
    do
    {
        (void)(pArg1->n14 < 1 << pArg1->n10 || (_wassert((wchar_t const*)L"z->code_buffer < (1U << z->num_bits)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image.h", 0xF39), 0));
        pArg1->n14 |= sub_0000000143BA55D0(pArg1) << pArg1->n10;
        pArg1->n10 += 8;
    } while (pArg1->n10 <= 24);
}
