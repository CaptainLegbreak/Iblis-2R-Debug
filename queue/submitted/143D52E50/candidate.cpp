// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140385960;
struct sub_0000000143CA1600_Record;
struct Object_140385960
{
    char _unk0x00[0x30];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void sub_0000000143C6DA20(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000143C6DA20
int sub_0000000143C89320(void*);   // 0x0000000143C89320
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143D50B20(void*, void*, void*);   // 0x0000000143D50B20
void* sub_0000000143D7B510(void*);   // 0x0000000143D7B510

// 0x0000000143D52E50
void sub_0000000143D52E50(void* pArg1, void* pArg2, void** pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140385960 tLocal1;
    sub_0000000140385960(&tLocal1);
    if (pArg4 && sub_0000000143D50B20(pArg1, pArg2, &tLocal1))
    {
        void* pLocal2 = &sub_0000000143CA1600()->tMember510300;
        void* pLocal3 = *pArg3;
        void* pLocal4 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(sub_0000000143D7B510(pArg4));
        sub_0000000143C6DA20(pLocal2, &tLocal1, pArg5, pLocal4, pLocal3, nullptr, pArg6, 0);
    }
    sub_0000000140356AD0(&tLocal1);
}
