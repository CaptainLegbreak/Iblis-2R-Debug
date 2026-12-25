// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A50E90;
struct Object_142A50E90_1;
struct Object_142A50E90_1
{
    void* _unk0x00[8];
};
struct Object_142A50E90
{
    void* _unk0x00[8];
};

void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
int sub_0000000142A4D960();   // 0x0000000142A4D960
void* sub_0000000142A8B160(void*, int);   // 0x0000000142A8B160
bool sub_0000000142A9F430(void*, void*);   // 0x0000000142A9F430
void* sub_0000000142AA14D0(void*);   // 0x0000000142AA14D0
void* sub_0000000142AA1B30(void*);   // 0x0000000142AA1B30
int sub_0000000142AA6310(void*, int, void*, int);   // 0x0000000142AA6310
void* sub_0000000142AADC30(void*, void*);   // 0x0000000142AADC30
void* sub_0000000142AB08E0(void*, void*);   // 0x0000000142AB08E0

// 0x0000000142A50E90
void sub_0000000142A50E90(void* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    void* pLocal2 = pArg1;
    Object_142A50E90 tLocal3;
    sub_0000000142AADC30(pLocal2, &tLocal3);
    Object_142A50E90_1 tLocal4;
    sub_0000000142AB08E0(pLocal2, &tLocal4);
    for (; sub_0000000142A9F430(&tLocal3, &tLocal4); sub_0000000142AA1B30(&tLocal3))
    {
        int nLocal5 = *(int*)sub_0000000142AA14D0(&tLocal3);
        void* pLocal6 = sub_0000000142A8B160(pArg1, nLocal5);
        if (!sub_0000000142AA6310(pLocal1, nLocal5, pLocal6, sub_0000000142A4D960()))
            break;
    }
}
