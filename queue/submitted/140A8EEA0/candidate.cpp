// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x12C0];
    unsigned char n12C0;                    // 0x12C0
};

void sub_00000001404863D0(void*);   // 0x00000001404863D0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_000000014095CA70(void*);   // 0x000000014095CA70
void sub_0000000140A8F850(unsigned char);   // 0x0000000140A8F850
void sub_0000000140A94BD0(unsigned char);   // 0x0000000140A94BD0
void sub_0000000140A94D50(unsigned char);   // 0x0000000140A94D50
void sub_0000000140A97310(unsigned char);   // 0x0000000140A97310
void sub_0000000140A97830(unsigned char);   // 0x0000000140A97830
void sub_0000000140A98110(unsigned char);   // 0x0000000140A98110
void sub_0000000140A99870(unsigned char);   // 0x0000000140A99870
void sub_0000000140A99E80(unsigned char);   // 0x0000000140A99E80
void sub_0000000140A9A9E0(unsigned char);   // 0x0000000140A9A9E0
void sub_0000000140A9CB70(unsigned char);   // 0x0000000140A9CB70
void sub_0000000140A9E5A0(unsigned char);   // 0x0000000140A9E5A0
void sub_0000000140A9EDD0(unsigned char);   // 0x0000000140A9EDD0
void sub_0000000140A9F2E0(unsigned char);   // 0x0000000140A9F2E0
void sub_0000000140A9F790(unsigned char);   // 0x0000000140A9F790
void sub_0000000140A9FE10(unsigned char);   // 0x0000000140A9FE10
void sub_0000000140A9FE60(unsigned char);   // 0x0000000140A9FE60
void sub_0000000140AA0AD0(unsigned char);   // 0x0000000140AA0AD0

// 0x0000000140A8EEA0
void sub_0000000140A8EEA0(unsigned char nArg1)
{
    sub_0000000140A8F850(nArg1);
    sub_0000000140A9FE60(nArg1);
    sub_0000000140A9FE10(nArg1);
    sub_0000000140A99E80(nArg1);
    sub_0000000140A99870(nArg1);
    sub_0000000140A9F2E0(nArg1);
    sub_0000000140A98110(nArg1);
    sub_0000000140A97830(nArg1);
    sub_0000000140A94BD0(nArg1);
    sub_0000000140A9CB70(nArg1);
    sub_0000000140A9E5A0(nArg1);
    sub_0000000140A9A9E0(nArg1);
    sub_0000000140A9F790(nArg1);
    sub_0000000140A97310(nArg1);
    sub_0000000140A9EDD0(nArg1);
    sub_0000000140A94D50(nArg1);
    sub_0000000140AA0AD0(nArg1);
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    sub_00000001404863D0(&pLocal1->n12C0);
    sub_000000014095CA70(&pLocal1->n12C0);
}
