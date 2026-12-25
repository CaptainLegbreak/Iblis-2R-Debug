// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A50AB0;
struct Object_142A50AB0_1;
struct Object_142A50AB0_1
{
    void* _unk0x00[2];
};
struct Object_142A50AB0
{
    void* _unk0x00[2];
};

bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
int sub_0000000142A4D960();   // 0x0000000142A4D960
void* sub_0000000142A8AE40(void*, int);   // 0x0000000142A8AE40
int sub_0000000142AA6110(void*, int, void*, int);   // 0x0000000142AA6110
void* sub_0000000142AAE030(void*, void*);   // 0x0000000142AAE030
void* sub_0000000142AB0CE0(void*, void*);   // 0x0000000142AB0CE0

// 0x0000000142A50AB0
void sub_0000000142A50AB0(void* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    void* pLocal2 = pArg1;
    Object_142A50AB0 tLocal3;
    sub_0000000142AAE030(pLocal2, &tLocal3);
    Object_142A50AB0_1 tLocal4;
    sub_0000000142AB0CE0(pLocal2, &tLocal4);
    for (; sub_00000001406E5890(&tLocal3, &tLocal4); sub_00000001406E6B50(&tLocal3))
    {
        int nLocal5 = *(int*)sub_00000001406E6980(&tLocal3);
        void* pLocal6 = sub_0000000142A8AE40(pArg1, nLocal5);
        if (!sub_0000000142AA6110(pLocal1, nLocal5, pLocal6, sub_0000000142A4D960()))
            break;
    }
}
