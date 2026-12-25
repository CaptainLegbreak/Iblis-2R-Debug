// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457BA900;
struct Object_1457BA900_1;
struct Object_1457BA900_2;
struct Object_1457BA900_3;
struct Object_1457BA900_3
{
    void* _unk0x00[2];
};
struct Object_1457BA900_2
{
    void* _unk0x00[2];
};
struct Object_1457BA900_1
{
    void* _unk0x00[5];
};
struct Object_1457BA900
{
    void* _unk0x00[5];
};

bool sub_00000001457AA460(void*);   // 0x00000001457AA460
void* sub_00000001457BBB40(void*, void*, void*);   // 0x00000001457BBB40
void* sub_00000001457BD1C0(void*);   // 0x00000001457BD1C0
void sub_00000001457BE040(void*);   // 0x00000001457BE040
bool sub_00000001457BEC70(void*, void*);   // 0x00000001457BEC70
bool sub_00000001457BED00(void*, void*);   // 0x00000001457BED00
bool sub_00000001457C1780(void*);   // 0x00000001457C1780
void* sub_00000001457C19D0(void*, void*, void*);   // 0x00000001457C19D0
void* sub_00000001457C1B70(void*);   // 0x00000001457C1B70
void* sub_00000001457C1E80(void*);   // 0x00000001457C1E80

// 0x00000001457BA900
void* sub_00000001457BA900(void* pArg1, long long nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1457BA900 tLocal1;
    sub_00000001457BD1C0(&tLocal1);
    Object_1457BA900_1 tLocal2;
    sub_00000001457BD1C0(&tLocal2);
    for (long long nLocal3 = 0; (unsigned long long)nLocal3 < nArg2 && !sub_00000001457C1780(pArg3); ++nLocal3)
    {
        void* pLocal4 = sub_00000001457C1E80(pArg3);
        if (!sub_00000001457AA460(pLocal4))
        {
            sub_00000001457C1B70(pArg3);
            continue;
        }
        if (sub_00000001457AA460(pLocal4))
        {
            if (!sub_00000001457BEC70(pArg4, pLocal4))
                break;
            if (sub_00000001457BED00(&pArg5, pLocal4))
            {
                Object_1457BA900_2 tLocal5;
                sub_00000001457C19D0(&tLocal1, &tLocal5, pLocal4);
            }
            else
            {
                Object_1457BA900_3 tLocal6;
                sub_00000001457C19D0(&tLocal2, &tLocal6, pLocal4);
            }
        }
        sub_00000001457C1B70(pArg3);
    }
    sub_00000001457BBB40(pArg1, &tLocal1, &tLocal2);
    sub_00000001457BE040(&tLocal2);
    sub_00000001457BE040(&tLocal1);
    return pArg1;
}
