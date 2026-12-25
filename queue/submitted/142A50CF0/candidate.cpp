// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A50CF0;
struct Object_142A50CF0_1;
struct Object_142A8AF00;
struct Object_142A50CF0_1
{
    void* _unk0x00[10];
};
struct Object_142A50CF0
{
    void* _unk0x00[10];
};

void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
int sub_0000000142A4D960();   // 0x0000000142A4D960
void* sub_0000000142A8AF00(Object_142A8AF00*, int);   // 0x0000000142A8AF00
bool sub_0000000142A9F480(void*, void*);   // 0x0000000142A9F480
void* sub_0000000142AA14F0(void*);   // 0x0000000142AA14F0
void* sub_0000000142AA1BA0(void*);   // 0x0000000142AA1BA0
int sub_0000000142AA5F90(void*, int, void*, int);   // 0x0000000142AA5F90
void* sub_0000000142AAE570(void*, void*);   // 0x0000000142AAE570
void* sub_0000000142AB1220(void*, void*);   // 0x0000000142AB1220

// 0x0000000142A50CF0
void sub_0000000142A50CF0(Object_142A8AF00* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    Object_142A8AF00* pLocal2 = pArg1;
    Object_142A50CF0 tLocal3;
    sub_0000000142AAE570(pLocal2, &tLocal3);
    Object_142A50CF0_1 tLocal4;
    sub_0000000142AB1220(pLocal2, &tLocal4);
    for (; sub_0000000142A9F480(&tLocal3, &tLocal4); sub_0000000142AA1BA0(&tLocal3))
    {
        int nLocal5 = *(int*)sub_0000000142AA14F0(&tLocal3);
        void* pLocal6 = sub_0000000142A8AF00(pArg1, nLocal5);
        if (!sub_0000000142AA5F90(pLocal1, nLocal5, pLocal6, sub_0000000142A4D960()))
            break;
    }
}
