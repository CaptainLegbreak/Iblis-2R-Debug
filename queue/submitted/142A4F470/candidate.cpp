// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A4F470;
struct Object_142A4F470_1;
struct Object_142A4F470_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_142A4F470
{
    void* _unk0x00[3];
};

void sub_00000001412C7B10(void*);   // 0x00000001412C7B10
void* sub_000000014149D1E0();   // 0x000000014149D1E0
void* sub_000000014149F8C0(void*, void*);   // 0x000000014149F8C0
void* sub_00000001414C6150(void*);   // 0x00000001414C6150
void sub_000000014151FE80(void*, int);   // 0x000000014151FE80
bool sub_0000000141550CF0(void*, void*, int);   // 0x0000000141550CF0
void sub_0000000142A92730(void*, int);   // 0x0000000142A92730
void* sub_0000000142A9EB40(void*, void*);   // 0x0000000142A9EB40

// 0x0000000142A4F470
bool sub_0000000142A4F470(void* pArg1, int nArg2, Object_142A4F470_1* pArg3)
{
    bool bLocal1 = false;
    void* pLocal2 = sub_000000014149D1E0();
    Object_142A4F470 tLocal3;
    sub_000000014149F8C0(pLocal2, &tLocal3);
    void* pLocal4 = sub_00000001414C6150(&tLocal3);
    if (sub_0000000141550CF0(pLocal4, pArg1, nArg2))
    {
        sub_0000000142A9EB40(&pArg3->n20, &tLocal3);
        bLocal1 = true;
    }
    else
        sub_000000014151FE80(pArg1, nArg2);
    sub_0000000142A92730(pArg1, nArg2);
    bool bLocal5 = bLocal1;
    sub_00000001412C7B10(&tLocal3);
    return bLocal5;
}
