// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14507A1E0;
struct Object_14507A1E0_1;
struct Object_14507A1E0_2;
struct Object_14507A1E0_3;
struct Object_14507A1E0_4;
struct Object_14507A1E0_4
{
    char _unk0x00[0x28];
};
struct Object_14507A1E0_3
{
    void* _unk0x00[3];
};
struct Object_14507A1E0_2
{
    void* _unk0x00[2];
};
struct Object_14507A1E0_1
{
    void* _unk0x00[5];
};
struct Object_14507A1E0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000145066AF0(void*, void*);   // 0x0000000145066AF0
void sub_000000014507A420(void*, void*, void*, void*, int, void*);   // 0x000000014507A420
void* sub_000000014509E830(void*, void*, void*, void*, void*);   // 0x000000014509E830
void* sub_000000014509F890(void*);   // 0x000000014509F890
void* sub_00000001450A4910(void*, void*, void*);   // 0x00000001450A4910
void sub_00000001450CDFC0(void*);   // 0x00000001450CDFC0
void sub_00000001450CE5F0(void*);   // 0x00000001450CE5F0
void* sub_00000001450D6B90(void*, void*);   // 0x00000001450D6B90
void* sub_000000014511F740(void*);   // 0x000000014511F740
bool sub_0000000145121530(void*);   // 0x0000000145121530
void sub_0000000145122EF0(void*, void*);   // 0x0000000145122EF0

// 0x000000014507A1E0
void sub_000000014507A1E0(Object_14507A1E0* pArg1, void* pArg2, void* pArg3, Buffer* pArg4, void* pArg5, void* pArg6)
{
    if (!sub_0000000145121530(&pArg1->n18))
    {
        void* pLocal1 = *(void**)sub_000000014511F740(&pArg1->n18);
        int nLocal2 = *(int*)sub_000000014509F890(&pArg5);
        int nLocal3 = nLocal2;
        Object_14507A1E0_1 tLocal4;
        Object_14507A1E0_1* pLocal5 = &tLocal4;
        void* pLocal6 = D2Value1414FAA90Strc(pLocal5, pArg4);
        sub_000000014507A420(pLocal1, pArg2, pArg3, pLocal6, nLocal3, pArg6);
    }
    else
    {
        void* pLocal7 = sub_000000014509F890(&pArg5);
        Buffer* pLocal8 = pArg4;
        Object_14507A1E0_2 tLocal9;
        sub_000000014509E830(&tLocal9, pArg2, pArg3, pLocal8, pLocal7);
        sub_00000001450D6B90(pArg6, &tLocal9);
        Object_14507A1E0* pLocal10 = pArg1;
        Object_14507A1E0_3 tLocal11;
        Object_14507A1E0_3* pLocal12 = &tLocal11;
        Object_14507A1E0_4 tLocal13;
        sub_0000000145066AF0(&tLocal13, sub_00000001450A4910(pLocal12, &tLocal9, pArg6));
        sub_0000000145122EF0(pLocal10, &tLocal13);
        sub_00000001450CDFC0(&tLocal13);
        sub_00000001450CE5F0(&tLocal9);
    }
    FreeBuffer(*pArg4);
}
