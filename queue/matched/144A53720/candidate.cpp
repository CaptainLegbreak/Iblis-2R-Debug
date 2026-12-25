// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A52A50;
struct Object_144A53720;
struct Object_144A53720_1;
struct Object_144A53720_2;
struct Object_144A53720_3;
struct Object_144A53720_4;
struct Object_144A53720_5;
struct Object_144A53720_6;
struct Object_144A53720_7;
struct Object_144A53720_8;
struct Object_144A53720_9;
struct Object_144ABE670;
struct Object_144A53720_9
{
    char _unk0x00[0x18];
};
struct Object_144A53720_8
{
    char _unk0x00[0x10];
};
struct Object_144A53720_7
{
    char _unk0x00[0x10];
};
struct Object_144A53720_6
{
    char _unk0x00[0x10];
};
struct Object_144A53720_5
{
    char _unk0x00[0x10];
};
struct Object_144A53720_4
{
    char _unk0x00[0x10];
};
struct Object_144A53720_3
{
    char _unk0x00[0x10];
};
struct Object_144A53720_2
{
    char _unk0x00[0x10];
};
struct Object_144A53720_1
{
    char _unk0x00[0x10];
};
struct Object_144A53720
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};
struct Object_144A52A50
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x6F];
    unsigned char nE8;                      // 0xE8
};

void* sub_0000000144A2F690(void*, void*);   // 0x0000000144A2F690
void* sub_0000000144A2FC10(void*, void*);   // 0x0000000144A2FC10
void* sub_0000000144A30F80(void*, void*, void*);   // 0x0000000144A30F80
void* sub_0000000144A31500(void*, void*, void*);   // 0x0000000144A31500
void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
void sub_0000000144A52A50(Object_144A52A50*, void*);   // 0x0000000144A52A50
void* sub_0000000144A54CA0(void*, void*);   // 0x0000000144A54CA0
void* sub_0000000144A54CE0(void*, void*);   // 0x0000000144A54CE0
void* sub_0000000144A54DE0(void*, void*);   // 0x0000000144A54DE0
void* sub_0000000144A54E20(void*, void*);   // 0x0000000144A54E20
void* sub_0000000144A556B0(void*, void*, void*);   // 0x0000000144A556B0
void* sub_0000000144A556F0(void*, void*, void*);   // 0x0000000144A556F0
void* sub_0000000144A557F0(void*, void*, void*);   // 0x0000000144A557F0
void* sub_0000000144A55830(void*, void*, void*);   // 0x0000000144A55830
void* sub_0000000144A55FC0(void*, void*, void*);   // 0x0000000144A55FC0
void* sub_0000000144A57310(void*);   // 0x0000000144A57310
void* sub_0000000144A58350(void*);   // 0x0000000144A58350
void* sub_0000000144A58560(void*);   // 0x0000000144A58560
void* sub_0000000144A58580(void*, void*);   // 0x0000000144A58580
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
bool sub_0000000144B00280(void*, int, int, void*);   // 0x0000000144B00280

// 0x0000000144A53720
void sub_0000000144A53720(Object_144A52A50* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, void* pArg6)
{
    void* pLocal1 = sub_0000000144A58560(&pArg1->nE8);
    void* pLocal2 = sub_0000000144A58350(&pArg1->nE8);
    void* pLocal3 = sub_0000000144A55FC0(pLocal2, pLocal1, pArg4);
    if (pLocal3 != sub_0000000144A58560(&pArg1->nE8))
    {
        void* pLocal4 = &pArg1->nE8;
        sub_0000000144A58580(pLocal4, pLocal3);
    }
    if (nArg5 != 0)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 2 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 2 && sub_0000000144AC1CC0())
            {
                void* pLocal5 = sub_0000000144A376D0(nullptr);
                int nLocal6 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal7;
                sub_0000000144ABE670(&tLocal7, nLocal6, pLocal5, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\service\\presence\\rich_presence.cpp", 277);
                Object_144A53720 tLocal8;
                void* pLocal9 = sub_0000000144A2F690(&tLocal7, sub_0000000144A30F80(&tLocal8, (void*)"event", (void*)"rich_presence_failure"));
                Object_144A53720_1 tLocal10;
                void* pLocal11 = sub_0000000144A557F0(&tLocal10, (void*)"failed_resource_load_status", &nArg5);
                void* pLocal12 = sub_0000000144A54DE0(pLocal9, pLocal11);
                Object_144A53720_2 tLocal13;
                void* pLocal14 = sub_0000000144A556B0(&tLocal13, (void*)"key", pArg4);
                void* pLocal15 = sub_0000000144A54CA0(pLocal12, pLocal14);
                Object_144A53720_3 tLocal16;
                void* pLocal17 = sub_0000000144A556F0(&tLocal16, (void*)"program", &nArg2);
                void* pLocal18 = sub_0000000144A54CE0(pLocal15, pLocal17);
                Object_144A53720_4 tLocal19;
                void* pLocal20 = sub_0000000144A31500(&tLocal19, (void*)"stream", &nArg3);
                sub_0000000144A2FC10(pLocal18, pLocal20);
                sub_0000000144ABE810(&tLocal7);
            }
        } while (0);
        return;
    }
    void* pLocal21 = sub_0000000144A57310(&pArg1->n78);
    int nLocal22 = nArg3;
    int nLocal23 = nArg2;
    if (sub_0000000144B00280(pLocal21, nLocal23, nLocal22, pArg6))
    {
        sub_0000000144A52A50(pArg1, pArg4);
        return;
    }
    do
    {
        if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 3 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 3 && sub_0000000144AC1CC0())
        {
            void* pLocal24 = sub_0000000144A376D0(nullptr);
            int nLocal25 = sub_0000000144AC1CC0();
            Object_144ABE670 tLocal26;
            sub_0000000144ABE670(&tLocal26, nLocal25, pLocal24, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\service\\presence\\rich_presence.cpp", 296);
            Object_144A53720_5 tLocal27;
            void* pLocal28 = sub_0000000144A2F690(&tLocal26, sub_0000000144A30F80(&tLocal27, (void*)"event", (void*)"rich_presence_failure"));
            Object_144A53720_6 tLocal29;
            void* pLocal30 = sub_0000000144A55830(&tLocal29, (void*)"failed_to_add_resource_to_cache", (void*)"1");
            void* pLocal31 = sub_0000000144A54E20(pLocal28, pLocal30);
            Object_144A53720_7 tLocal32;
            void* pLocal33 = sub_0000000144A556B0(&tLocal32, (void*)"key", pArg4);
            void* pLocal34 = sub_0000000144A54CA0(pLocal31, pLocal33);
            Object_144A53720_8 tLocal35;
            void* pLocal36 = sub_0000000144A556F0(&tLocal35, (void*)"program", &nArg2);
            void* pLocal37 = sub_0000000144A54CE0(pLocal34, pLocal36);
            Object_144A53720_9 tLocal38;
            void* pLocal39 = sub_0000000144A31500(&tLocal38, (void*)"stream", &nArg3);
            sub_0000000144A2FC10(pLocal37, pLocal39);
            sub_0000000144ABE810(&tLocal26);
        }
    } while (0);
}
