// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DAACD0;
struct Object_143DAACD0_1;
struct Object_143DAACD0_1
{
    char _unk0x00[0x50CBF8];
    unsigned char n50CBF8;                  // 0x50CBF8
    char _unk0x50CBF9[0xD7];
    unsigned char n50CCD0;                  // 0x50CCD0
    char _unk0x50CCD1[0x7];
    unsigned char n50CCD8;                  // 0x50CCD8
    char _unk0x50CCD9[0x17];
    unsigned char n50CCF0;                  // 0x50CCF0
    char _unk0x50CCF1[0x17];
    unsigned char n50CD08;                  // 0x50CD08
};
struct Object_143DAACD0
{
    void* _unk0x00[3];
};

void sub_00000001403C2B10(void*);   // 0x00000001403C2B10
void sub_000000014101E2A0(void*);   // 0x000000014101E2A0
int sub_0000000142A21ED0(void*, int);   // 0x0000000142A21ED0
void* sub_0000000142D8D7A0(void*, void*);   // 0x0000000142D8D7A0
bool sub_0000000143DAEDB0(void*, void*);   // 0x0000000143DAEDB0
void* sub_0000000143DB87B0(void*, void*);   // 0x0000000143DB87B0
void sub_0000000143DB9D10(void*, void*);   // 0x0000000143DB9D10
void sub_0000000143DBB5D0(void*);   // 0x0000000143DBB5D0
bool sub_0000000143DBB630(void*, void*, int, int);   // 0x0000000143DBB630

// 0x0000000143DAACD0
void sub_0000000143DAACD0(void* pArg1)
{
    Object_143DAACD0 tLocal1;
    sub_0000000142D8D7A0(&tLocal1, &((Object_143DAACD0_1*)pArg1)->n50CCD0);
    int nLocal2 = 4;
    void* pLocal3 = &((Object_143DAACD0_1*)pArg1)->n50CBF8;
    if (sub_0000000143DBB630(pLocal3, &nLocal2, -1, 5))
    {
        if (sub_0000000143DAEDB0(&((Object_143DAACD0_1*)pArg1)->n50CD08, nullptr))
        {
            void* pLocal4 = &((Object_143DAACD0_1*)pArg1)->n50CD08;
            sub_0000000143DB9D10(pLocal4, &((Object_143DAACD0_1*)pArg1)->n50CCF0);
        }
        sub_00000001403C2B10(&((Object_143DAACD0_1*)pArg1)->n50CCD8);
        sub_0000000143DBB5D0(&((Object_143DAACD0_1*)pArg1)->n50CCF0);
        sub_0000000143DB87B0(&((Object_143DAACD0_1*)pArg1)->n50CD08, nullptr);
        sub_0000000142A21ED0(&((Object_143DAACD0_1*)pArg1)->n50CBF8, 3);
    }
    sub_000000014101E2A0(&tLocal1);
}
