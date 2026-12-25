// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435CFBC0;
struct Object_1435CFBC0
{
    void* _unk0x00[10];
};

bool sub_00000001403624E0(void*, void*);   // 0x00000001403624E0
void* GetAllocator();   // 0x0000000143537290
void* sub_000000014358D940(void*);   // 0x000000014358D940
void* sub_00000001437C7780(void*, void*, void*, void*, void*, int, void*, void*, void*);   // 0x00000001437C7780
void sub_00000001437C7CF0(void*);   // 0x00000001437C7CF0
bool sub_00000001437C7D90(void*, void*);   // 0x00000001437C7D90

// 0x00000001435CFBC0
bool sub_00000001435CFBC0(void* pArg1)
{
    Object_1435CFBC0 tLocal1;
    sub_00000001437C7780(&tLocal1, GetAllocator(), nullptr, nullptr, nullptr, 0, nullptr, nullptr, nullptr);
    if (!sub_00000001437C7D90(&tLocal1, pArg1))
    {
        bool bLocal2 = false;
        sub_00000001437C7CF0(&tLocal1);
        return bLocal2;
    }
    bool bLocal3 = sub_00000001403624E0(sub_000000014358D940(&tLocal1), pArg1);
    sub_00000001437C7CF0(&tLocal1);
    return bLocal3;
}
