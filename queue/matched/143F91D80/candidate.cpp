// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E520;
struct Object_143F91D80;
struct Object_143F91D80_1;
struct Object_143F91D80_2;
struct Owner_00000001413418C0;
struct Object_143F91D80_1
{
    void* _unk0x00[2];
};
struct Object_143F91D80
{
    char _unk0x00[0x10];
};
struct Object_143F91D80_2
{
    char _unk0x00[0x8];
    Object_143F91D80 t08;                   // 0x08
};

void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void* sub_000000014072BA60(void*, void*);   // 0x000000014072BA60
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
void* sub_00000001416D5F80(void*, int, int);   // 0x00000001416D5F80
void* sub_0000000143F8F700(void*, int);   // 0x0000000143F8F700

// 0x0000000143F91D80
void sub_0000000143F91D80(Owner_00000001413418C0* pArg1)
{
    void* pLocal1 = sub_000000014072BA60(pArg1, (void*)"CancelButton");
    if (pLocal1)
    {
        Object_14069E520* pLocal2 = (Object_14069E520*)sub_0000000143F8F700(pLocal1, 0);
        if (pLocal2)
        {
            int nLocal3 = sub_00000001415E72B0(pLocal1) ? 3 : 0;
            Object_143F91D80 tLocal4;
            Object_143F91D80_1 tLocal5;
            tLocal4 = *(Object_143F91D80*)sub_00000001416D5F80(&tLocal5, nLocal3, 5);
            ((Object_143F91D80_2*)sub_000000014069E520(pLocal2))->t08 = tLocal4;
        }
    }
    Update(pArg1);
}
