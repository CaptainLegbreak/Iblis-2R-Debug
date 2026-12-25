// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D7E540;
struct Object_143D7E540_1;
struct sub_0000000143CA1600_Record;
struct Object_143D7E540_1
{
    char _unk0x00[0x50CAA0];
    unsigned char n50CAA0;                  // 0x50CAA0
};
struct Object_143D7E540
{
    char _unk0x00[0xF0];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

float sub_0000000143C643E0(void*);   // 0x0000000143C643E0
void sub_0000000143C6D8C0(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000143C6D8C0
void sub_0000000143C6DE80(void*, void*);   // 0x0000000143C6DE80
void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
void* sub_0000000143C891A0(void*);   // 0x0000000143C891A0
int sub_0000000143C89300(void*);   // 0x0000000143C89300
int sub_0000000143C89320(void*);   // 0x0000000143C89320
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143D07540(void*, int, void*, void*);   // 0x0000000143D07540
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D7E540
void sub_0000000143D7E540(Object_143D7E540_1** pArg1, int nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 != 0)
    {
        void* pLocal1 = &sub_0000000143CA1600()->tMember510300;
        Object_143D7E540 tLocal2;
        void* pLocal3 = sub_0000000143D07540(&tLocal2, 11, pArg3, pArg4);
        sub_0000000143C6DE80(pLocal1, pLocal3);
        sub_0000000143C643E0(&tLocal2);
        return;
    }
    void* pLocal4 = &sub_0000000143CA1600()->tMember510300;
    void* pLocal5 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(sub_0000000143C84C70(&(*pArg1)->n50CAA0));
    void* pLocal6 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(sub_0000000143C891A0(&(*pArg1)->n50CAA0));
    sub_0000000143C6D8C0(pLocal4, pArg3, pLocal6, pLocal5, nullptr, nullptr, pArg4, 0);
}
