// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001406DDC50_Exception
{
    void* _unk0x00[3];
};

sub_00000001406DDC50_Exception* sub_00000001406E38C0(sub_00000001406DDC50_Exception*, void*);   // 0x00000001406E38C0
void sub_0000000141225350(void*, void*);   // 0x0000000141225350

// 0x0000000141268300
void sub_0000000141268300(void* pArg1, void* pArg2)
{
    sub_00000001406DDC50_Exception tLocal1;
    sub_00000001406DDC50_Exception* pLocal2 = sub_00000001406E38C0(&tLocal1, pArg2);
    sub_0000000141225350(pLocal2, pArg1);
}
