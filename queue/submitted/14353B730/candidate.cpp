// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143540C80;
struct Object_14353B730;
struct Object_14353B730_1;
struct Object_14353B730_2;
struct Object_14353B730
{
    char _unk0x00[0x30];
    long long n30;                      // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0x17];
    unsigned int n50;                   // 0x50
};
struct Object_14353B730_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14353B730_2
{
    long long _unk0x00[4];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000143531190
    void* _unk0x00[1];
};
bool sub_000000014353C0C0(void*, void*);   // 0x000000014353C0C0
void* sub_0000000143540C80(Object_143540C80*, Object_143540C80*, void**, bool(*)(void*,void*));   // 0x0000000143540C80
void* sub_0000000143541FE0(void*, long long, void*);   // 0x0000000143541FE0
bool sub_0000000143542950(void*, void*);   // 0x0000000143542950
void* sub_0000000143546200(void*, int, void*);   // 0x0000000143546200
void* sub_0000000143548CD0(void*);   // 0x0000000143548CD0
void* sub_0000000143548F90(void*);   // 0x0000000143548F90
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" unsigned long long strlen(const char*);

// 0x000000014353B730
bool sub_000000014353B730(Object_14353B730* pArg1, void* pArg2)
{
    if (((unsigned char*)pArg2)[pArg1->n50 - 1])
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\encoding_table\\encoding_table.cpp", 387, "invalid e-spec table");
        }
        return false;
    }
    void* pLocal1 = pArg2;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < pArg1->n50; ++nLocal2)
    {
        if (!((unsigned char*)pArg2)[nLocal2])
        {
            if (!strlen((const char*)pLocal1))
            {
                if (true)
                {
                    LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\encoding_table\\encoding_table.cpp", 398, "empty e-spec found");
                }
                return false;
            }
            void* pLocal3 = sub_0000000143540C80((Object_143540C80*)sub_0000000143548CD0(&pArg1->n38), (Object_143540C80*)(&((Object_14353B730_1*)sub_0000000143548F90(&pArg1->n38))->n00), &pLocal1, (bool(*)(void*,void*))sub_000000014353C0C0);
            if (pLocal3 != sub_0000000143548F90(&pArg1->n38) && sub_0000000143542950(pLocal3, pLocal1))
            {
                if (true)
                {
                    LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\encoding_table\\encoding_table.cpp", 405, "duplicate e-spec found");
                }
                return false;
            }
            int nLocal4 = (int)((long long)((char*)pLocal3 - (char*)sub_0000000143548CD0(&pArg1->n38)) >> 5);
            Object_14353B730_2 tLocal5;
            sub_0000000143546200(&pArg1->n38, nLocal4, sub_0000000143541FE0(&tLocal5, pArg1->n30, pLocal1));
            ((Inner_141321170*)(&tLocal5))->Inner_141321170::~Inner_141321170();
            pLocal1 = (char*)pArg2 + nLocal2 + 1;
        }
    }
    return true;
}
