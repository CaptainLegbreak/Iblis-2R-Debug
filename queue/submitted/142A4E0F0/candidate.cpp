// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A4E0F0;
struct Object_142A4E0F0_1;
struct Object_142A4E0F0_2;
struct Object_142A4E0F0_3;
struct StreamingComponents;
struct Object_142A4E0F0_3
{
    void* _unk0x00[2];
};
struct Object_142A4E0F0_2
{
    void* _unk0x00[2];
};
struct Object_142A4E0F0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142A4E0F0
{
    void* _unk0x00[2];
};

extern char g_00000001478F6590[];   // 0x00000001478F6590
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void sub_0000000142A4D630();   // 0x0000000142A4D630
void ProcessStreamingComponents(void*);   // 0x0000000142A4D670
void* sub_0000000142A8B0A0(void*, int);   // 0x0000000142A8B0A0
bool sub_0000000142A8D960(void*, int);   // 0x0000000142A8D960
void* sub_0000000142A97430(void*, void*, unsigned char);   // 0x0000000142A97430
void* sub_0000000142AAE330(void*, void*);   // 0x0000000142AAE330
void* sub_0000000142AB0FE0(void*, void*);   // 0x0000000142AB0FE0

// 0x0000000142A4E0F0
void WaitForAllStreamingComponents(StreamingComponents* pArg1)
{
    Object_142A4E0F0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001478F6590, 1);
    unsigned char nLocal2 = 1;
    while (nLocal2)
    {
        sub_0000000142A4D630();
        ProcessStreamingComponents(pArg1);
        nLocal2 = 0;
        Object_142A4E0F0_1 tLocal3 = {};
        void* pLocal4;
        sub_0000000142A97430(pArg1, &pLocal4, tLocal3.n00);
        void* pLocal5 = &pLocal4;
        Object_142A4E0F0_2 tLocal6;
        sub_0000000142AAE330(pLocal5, &tLocal6);
        Object_142A4E0F0_3 tLocal7;
        sub_0000000142AB0FE0(pLocal5, &tLocal7);
        for (; sub_00000001406E5890(&tLocal6, &tLocal7); sub_00000001406E6B50(&tLocal6))
        {
            int nLocal8 = *(int*)sub_00000001406E6980(&tLocal6);
            int* pLocal9 = (int*)sub_0000000142A8B0A0(&pLocal4, nLocal8);
            if (*pLocal9 > 1)
            {
                nLocal2 = 1;
                break;
            }
            else if (*pLocal9 == 1 && !sub_0000000142A8D960(pArg1, nLocal8))
            {
                nLocal2 = 1;
                break;
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
