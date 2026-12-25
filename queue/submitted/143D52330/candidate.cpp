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
void sub_0000000143C6D310(void*, void*, unsigned char, unsigned char);   // 0x0000000143C6D310
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143D54B80(void*, void*);   // 0x0000000143D54B80
void* field_18(void*, int);   // 0x0000000143D79270
int sub_0000000143D792B0(void*);   // 0x0000000143D792B0
void* sub_0000000143D7C840(void*);   // 0x0000000143D7C840

// 0x0000000143D52330
void sub_0000000143D52330(void* pArg1, void* pArg2, void* pArg3)
{
    for (int nLocal1 = 0; nLocal1 < sub_0000000143D792B0(sub_0000000143D7C840(pArg3)); ++nLocal1)
    {
        void* pLocal2 = sub_0000000143D7C840(pArg3);
        void* pLocal3 = field_18(pLocal2, nLocal1);
        Object_140385960 tLocal4;
        sub_0000000140385960(&tLocal4);
        if (sub_0000000143D54B80(pLocal3, &tLocal4))
        {
            void* pLocal5 = &sub_0000000143CA1600()->tMember510300;
            sub_0000000143C6D310(pLocal5, &tLocal4, 1, 0);
        }
        sub_0000000140356AD0(&tLocal4);
    }
}
