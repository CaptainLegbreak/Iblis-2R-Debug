// The code of 0x0000000142D877E0 with other addresses and constants; the names are placeholders.
struct Object_143150AB0;
struct Object_143150AB0
{
    char _unk0x00[0xA50];
    unsigned char nA50;                 // 0xA50
};

void sub_0000000143151E60(void*, int);   // 0x0000000143151E60

// 0x0000000143150AB0
void sub_0000000143150AB0(Object_143150AB0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_143150AB0*)(&pArg1->nA50))
    {
        sub_0000000143151E60(pArg1, 0);
    }
}
