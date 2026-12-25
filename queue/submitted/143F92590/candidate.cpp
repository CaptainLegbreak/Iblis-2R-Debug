// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143F92590;
struct Object_143F92590
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    int n178;                               // 0x178
};

void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
bool sub_0000000140388CF0(long long, long long);   // 0x0000000140388CF0
void sub_0000000140406490();   // 0x0000000140406490
void* sub_0000000140452B80();   // 0x0000000140452B80
void* sub_0000000140452C80();   // 0x0000000140452C80
void sub_00000001406BD7F0(unsigned char, unsigned char);   // 0x00000001406BD7F0
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000143F92590
void sub_0000000143F92590(Object_143F92590* pArg1)
{
    unsigned char nLocal1 = 0;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    unsigned char nLocal5;
    if (Byte(sub_0000000142A47E70(sub_0000000140452B80())) == Byte(2) && (nLocal5 = (pLocal3 = sub_00000001403622E0((void*)(long long)pArg1->n178), (pLocal2 = (pLocal4 = (void*)TIME_GetNanoseconds(), sub_000000014037A6E0(pLocal4, pArg1->p168)), sub_0000000140388CF0((long long)pLocal2, (long long)pLocal3)))))
    {
        sub_00000001406BD7F0(0, 0);
        nLocal1 = 1;
    }
    void* pLocal6;
    void* pLocal7;
    void* pLocal8;
    unsigned char nLocal9;
    if (Byte(sub_0000000142A47E70(sub_0000000140452C80())) == Byte(2) && (nLocal9 = (pLocal7 = sub_00000001403622E0((void*)(long long)pArg1->n178), (pLocal6 = (pLocal8 = (void*)TIME_GetNanoseconds(), sub_000000014037A6E0(pLocal8, pArg1->p170)), sub_0000000140388CF0((long long)pLocal6, (long long)pLocal7)))))
    {
        sub_00000001406BD7F0(1, 0);
        nLocal1 = 1;
    }
    if (nLocal1)
        sub_0000000140406490();
}
