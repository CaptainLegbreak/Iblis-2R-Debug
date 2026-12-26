// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D42670;
struct Object_143D42710;
struct Object_143D29750;
struct Object_143D29750_1;
struct Object_143D29750
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_143D29750_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xAF];
    void* pC0;                          // 0xC0
};

struct Object_143D42750
{
    void* sub_0000000143D42750();   // 0x0000000143D42750
    void* _unk0x00[1];
};
struct Object_143D429F0
{
    void* sub_0000000143D429F0();   // 0x0000000143D429F0
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* size(void*);   // 0x00000001403E5730
int sub_0000000143776D40(char*, char*, long long);   // 0x0000000143776D40
void* sub_0000000143D42250(void*, void*);   // 0x0000000143D42250
bool sub_0000000143D42670(Object_143D42670*);   // 0x0000000143D42670
bool sub_0000000143D42710(Object_143D42710*);   // 0x0000000143D42710

// 0x0000000143D29750
int sub_0000000143D29750(Object_143D29750* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = &pArg1->n18;
    if (sub_0000000143D42670((Object_143D42670*)sub_0000000143D42250(pLocal2, pArg3)))
    {
        void* pLocal3 = &pArg1->n18;
        if (sub_0000000143D42710((Object_143D42710*)(&((Object_143D29750_1*)((Object_143D42750*)sub_0000000143D42250(pLocal3, pArg3))->sub_0000000143D42750())->n10)))
        {
            void* pLocal4 = &pArg1->n18;
            int nLocal6 = (int)(long long)((void*)(size(pArg2))) - *(int*)((char*)((Object_143D42750*)sub_0000000143D42250(pLocal4, pArg3))->sub_0000000143D42750() + 192);
            if (!nLocal6)
            {
                void* pLocal7 = &pArg1->n18;
                void* pLocal8 = ((Object_143D29750_1*)((Object_143D42750*)sub_0000000143D42250(pLocal7, pArg3))->sub_0000000143D42750())->pC0;
                void* pLocal9 = &pArg1->n18;
                void* pLocal10 = c_str(((Object_143D429F0*)(&((Object_143D29750_1*)((Object_143D42750*)sub_0000000143D42250(pLocal9, pArg3))->sub_0000000143D42750())->n10))->sub_0000000143D429F0());
                void* pLocal11 = sub_0000000140396840(pArg2);
                nLocal6 = sub_0000000143776D40((char*)pLocal11, (char*)pLocal10, (long long)pLocal8);
            }
            nLocal1 = nLocal6 < 0 ? 0 : (!nLocal6 ? 1 : 2);
        }
    }
    return nLocal1;
}
