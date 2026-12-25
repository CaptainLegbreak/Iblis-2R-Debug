// The code of 0x0000000142D877E0 with other addresses and constants; the names are placeholders.
struct Object_143E29470;
struct Object_143E29470
{
    char _unk0x00[0x470];
    unsigned char n470;                 // 0x470
};

void* sub_0000000143E2E850(void*, unsigned int);   // 0x0000000143E2E850

// 0x0000000143E29470
void sub_0000000143E29470(Object_143E29470* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_143E29470*)(&pArg1->n470))
    {
        sub_0000000143E2E850(pArg1, 0);
    }
}
