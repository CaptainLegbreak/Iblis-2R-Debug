// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143918620;
struct Object_143918620
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_0000000143845350(void*, void*);   // 0x0000000143845350

// 0x0000000143918620
void sub_0000000143918620(Object_143918620* pArg1)
{
    if (pArg1->p08)
        sub_0000000143845350(pArg1->p08, pArg1->p00);
}
