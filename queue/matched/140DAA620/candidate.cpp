// The code of 0x0000000143CB7780 with other addresses and constants; the names are placeholders.
struct Object_140DAA620;
struct Object_140DAA620
{
    char _unk0x00[0x170];
    unsigned char n170;                     // 0x170
};

void* sub_0000000140DA9B50(void*, unsigned int);   // 0x0000000140DA9B50

// 0x0000000140DAA620
void sub_0000000140DAA620(Object_140DAA620* pArg1)
{
    if (pArg1->n170 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000140DA9B50(pLocal1, 0);
    }
    pArg1->n170 = 0;
}
