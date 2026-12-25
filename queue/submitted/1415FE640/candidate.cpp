// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415FF760;
struct Object_1415FF7A0;
struct Object_1415FF7E0;
struct Object_1415FF800;
struct Object_1415FE640;
struct Object_1415FE640_1;
struct Object_1415FE640_2;
struct Object_1415FE640_3;
struct Object_1415FE640
{
    char _unk0x00[0x22C0];
    void* p22C0;                        // 0x22C0
};
struct Object_1415FE640_1
{
    char _unk0x00[8];
};
struct Object_1415FE640_2
{
    char _unk0x00[8];
};
struct Object_1415FE640_3
{
    int n00;                            // 0x00
};

void sub_0000000140446210(void*);   // 0x0000000140446210
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
void* sub_00000001415FF760(Object_1415FF760*, void*);   // 0x00000001415FF760
void* sub_00000001415FF7A0(Object_1415FF7A0*, void*);   // 0x00000001415FF7A0
void sub_00000001415FF7E0(Object_1415FF7E0*, int);   // 0x00000001415FF7E0
void sub_00000001415FF800(Object_1415FF800*, int);   // 0x00000001415FF800

// 0x00000001415FE640
void sub_00000001415FE640(Object_1415FE640* pArg1, void* pArg2)
{
    pArg1->p22C0 = pArg2;
    if (pArg1->p22C0)
    {
        void* pLocal1 = pArg1->p22C0;
        Object_1415FE640_1 tLocal2;
        sub_00000001415FF7A0((Object_1415FF7A0*)pLocal1, &tLocal2);
        void* pLocal3 = pArg1->p22C0;
        Object_1415FE640_2 tLocal4;
        sub_00000001415FF760((Object_1415FF760*)pLocal3, &tLocal4);
        if (sub_0000000140561820(&tLocal2))
        {
            sub_00000001415FF800((Object_1415FF800*)pArg1, ((Object_1415FE640_3*)sub_00000001405628F0(&tLocal2))->n00);
        }
        if (sub_0000000140561820(&tLocal4))
        {
            sub_00000001415FF7E0((Object_1415FF7E0*)pArg1, ((Object_1415FE640_3*)sub_00000001405628F0(&tLocal4))->n00);
        }
        sub_0000000140446210(&tLocal4);
        sub_0000000140446210(&tLocal2);
    }
}
