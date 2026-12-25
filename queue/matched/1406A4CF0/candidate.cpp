// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Unk_14010F420_UI;
struct Object_1406A4CF0;
struct Object_1406A4CF0_1;
struct Object_1406A4CF0
{
    void* _unk0x00[3];
};
struct Object_1406A4CF0_1
{
    void* _unk0x00[3];
};

void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
bool sub_00000001406A7C80();   // 0x00000001406A7C80
unsigned char sub_00000001406A7FE0(void*, void*);   // 0x00000001406A7FE0
void sub_00000001406A9690();   // 0x00000001406A9690
bool sub_00000001406A9E80(void*);   // 0x00000001406A9E80
void sub_00000001406AA210(void*);   // 0x00000001406AA210
void* sub_00000001406AE890(void*);   // 0x00000001406AE890
void sub_00000001406AE8C0(void*);   // 0x00000001406AE8C0
void sub_00000001406AED40(void*);   // 0x00000001406AED40
void sub_00000001406AED60(void*);   // 0x00000001406AED60
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}

// 0x00000001406A4CF0
void sub_00000001406A4CF0(int nArg1)
{
    Object_1406A4CF0 tLocal1;
    sub_00000001406AE890(&tLocal1);
    if (!sub_00000001406A9E80(&tLocal1))
    {
        sub_00000001406A9690();
        void* pLocal2 = UISystem::GetPropertyStore();
        unsigned char nLocal3 = 0;
        sub_00000001404A9F60(pLocal2, (void*)0x69D7B777A08F2E84ULL, &nLocal3);
    }
    else
    {
        Object_1406A4CF0_1 tLocal4;
        sub_00000001406AE8C0(&tLocal4);
        sub_00000001406AA210(&tLocal4);
        if (!sub_00000001406A7FE0(&tLocal1, &tLocal4))
        {
            sub_00000001406A7C80();
        }
        sub_00000001406AED60(&tLocal4);
    }
    sub_00000001406AED40(&tLocal1);
    return;
    sub_00000001406AED40(&tLocal1);
}
