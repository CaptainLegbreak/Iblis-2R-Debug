// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405D1180;
struct Object_1405D1180_1;
struct Object_1405D1420;
struct Object_1405D1420
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x46517];
    unsigned char n46648;               // 0x46648
};

void sub_0000000140398420(void*, void*);   // 0x0000000140398420
void sub_000000014059C2D0(void*);   // 0x000000014059C2D0
bool sub_00000001405D1180(Object_1405D1180*, Object_1405D1180_1*);   // 0x00000001405D1180
void* sub_00000001405DA540(void*, void*);   // 0x00000001405DA540
void* sub_00000001405DF220(void*);   // 0x00000001405DF220

// 0x00000001405D1420
void sub_00000001405D1420(Object_1405D1420* pArg1)
{
    sub_000000014059C2D0(&pArg1->n46648);
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)sub_00000001405DF220(&pArg1->n130); ++nLocal1)
    {
        void* pLocal2 = &pArg1->n130;
        void* pLocal3 = sub_00000001405DA540(pLocal2, (void*)(long long)nLocal1);
        if (sub_00000001405D1180((Object_1405D1180*)pArg1, (Object_1405D1180_1*)pLocal3))
        {
            void* pLocal4 = &pArg1->n46648;
            sub_0000000140398420(pLocal4, &nLocal1);
        }
    }
}
