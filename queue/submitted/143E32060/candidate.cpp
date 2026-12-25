// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E32060;
struct Object_143E32060
{
    char _unk0x00[0x70];
};

void* sub_0000000141997130();   // 0x0000000141997130
float sub_0000000141997210(void*, void*);   // 0x0000000141997210
void* sub_0000000143E31D90(void*);   // 0x0000000143E31D90
void sub_0000000143E31EB0(void*);   // 0x0000000143E31EB0
void sub_0000000143E910C0(void*);   // 0x0000000143E910C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143E32060
void sub_0000000143E32060(void* pArg1, unsigned char nArg2)
{
    Object_143E32060 tLocal1;
    sub_0000000143E31D90(&tLocal1);
    sub_0000000143E910C0(&tLocal1);
    void* pLocal2 = sub_0000000141997130();
    sub_0000000141997210(pLocal2, &tLocal1);
    sub_0000000143E31EB0(&tLocal1);
}
