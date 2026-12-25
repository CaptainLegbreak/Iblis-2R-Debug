// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PhysicsCloth;
struct Object_142A4F340;
struct Object_142A4F340_1;
struct Object_142A4F340_1
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_142A4F340
{
    void* _unk0x00[2];
};
struct D2PhysicsCloth
{
    void* GetClothAssetFromComponents(void*, int);   // 0x00000001415443F0
};

bool sub_0000000141119F20(void*);   // 0x0000000141119F20
void sub_00000001412C77A0(void*);   // 0x00000001412C77A0
void sub_00000001412C7AD0(void*);   // 0x00000001412C7AD0
void* sub_00000001413844A0(void*);   // 0x00000001413844A0
void* sub_000000014149D1E0();   // 0x000000014149D1E0
void* sub_000000014149F930(void*, void*);   // 0x000000014149F930
void sub_000000014151FDE0(void*, int);   // 0x000000014151FDE0
bool CreateFromEntity(void*, void*, int);   // 0x00000001415446C0
bool sub_000000014154A400(void*);   // 0x000000014154A400
void* sub_000000014154A470(void*);   // 0x000000014154A470
void sub_0000000142A926E0(void*, int);   // 0x0000000142A926E0
void* sub_0000000142A9EAE0(void*, void*);   // 0x0000000142A9EAE0

// 0x0000000142A4F340
bool sub_0000000142A4F340(void* pArg1, int nArg2, Object_142A4F340_1* pArg3)
{
    bool bLocal1 = false;
    void* pLocal2;
    ((D2PhysicsCloth*)(&pLocal2))->GetClothAssetFromComponents(pArg1, nArg2);
    if (sub_000000014154A400(&pLocal2))
    {
        if (sub_0000000141119F20(sub_000000014154A470(&pLocal2)))
        {
            bool bLocal3 = false;
            sub_00000001412C77A0(&pLocal2);
            return bLocal3;
        }
        void* pLocal4 = sub_000000014149D1E0();
        Object_142A4F340 tLocal5;
        sub_000000014149F930(pLocal4, &tLocal5);
        void* pLocal6 = sub_00000001413844A0(&tLocal5);
        if (CreateFromEntity(pLocal6, pArg1, nArg2))
        {
            sub_0000000142A9EAE0(&pArg3->nB8, &tLocal5);
            bLocal1 = true;
        }
        sub_00000001412C7AD0(&tLocal5);
    }
    if (!bLocal1)
        sub_000000014151FDE0(pArg1, nArg2);
    sub_0000000142A926E0(pArg1, nArg2);
    bool bLocal7 = bLocal1;
    sub_00000001412C77A0(&pLocal2);
    return bLocal7;
}
