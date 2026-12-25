// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143921FD0;
struct Object_143921FD0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_00000001431EFD40(void*, void*);   // 0x00000001431EFD40
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001439225C0();   // 0x00000001439225C0
void* sub_00000001439225D0(void*, void*);   // 0x00000001439225D0
void sub_0000000143922B00(void*, void*);   // 0x0000000143922B00

// 0x0000000143921FD0
void sub_0000000143921FD0(Object_143921FD0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg3 / sub_00000001439225C0();
    sub_0000000143922B00(&pArg1->n08, (void*)(long long)nLocal1);
    for (int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
    {
        sub_00000001431EFD40(pArg2, sub_00000001439225D0(&pArg1->n08, (void*)(long long)nLocal2));
    }
}
