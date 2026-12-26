// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D1CC30_4;
struct Object_143D512C0;
struct Object_143D65F40;
struct Object_143D780A0;
struct Object_143D502D0;
struct Object_143D502D0_1;
struct Object_143D502D0_2;
struct Object_143D502D0_3;
struct Object_143D502D0_4;
struct Object_143D502D0_5;
struct Object_143D502D0_6;
struct Object_143D502D0_7;
struct Object_143D502D0_8;
struct Object_143D502D0
{
    Object_143D502D0_4* p00;            // 0x00
};
struct Object_143D502D0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_143D502D0_2
{
    long long _unk0x00[5];
};
struct Object_143D502D0_3
{
    void* _unk0x00[3];
};
struct Object_143D502D0_4
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_143D502D0_5
{
    long long _unk0x00[7];
};
struct Object_143D502D0_6
{
    void* _unk0x00[20];
};
struct Object_143D502D0_7
{
    long long _unk0x00[5];
};
struct Object_143D502D0_8
{
    unsigned char n00;                  // 0x00
};

struct ThirdMessage_141086010
{
    ~ThirdMessage_141086010();   // 0x0000000144B97620
    void* _unk0x00[1];
};
struct Message_0000000140B9D430
{
    ~Message_0000000140B9D430();   // 0x0000000144B95D40
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C7A760(void*);   // 0x0000000143C7A760
void sub_0000000143C7C240(void*);   // 0x0000000143C7C240
void* sub_0000000143C7D480(void*, void*);   // 0x0000000143C7D480
void* sub_0000000143C89F40(void*);   // 0x0000000143C89F40
int sub_0000000143D1CC30(Object_143D1CC30_4*, void*, void*);   // 0x0000000143D1CC30
bool sub_0000000143D512C0(Object_143D512C0*, void*, void*);   // 0x0000000143D512C0
void* sub_0000000143D5EA80(void*);   // 0x0000000143D5EA80
void* sub_0000000143D659F0(void*);   // 0x0000000143D659F0
struct Name_143D65F40;
struct Lambda_143D65F40
{
    Lambda_143D65F40(const Name_143D65F40&, const Name_143D65F40&, const Name_143D65F40&, void*);   // 0x0000000143D65F40
    Lambda_143D65F40(const Lambda_143D65F40&);
    void* a00[20];
};
struct Function_143D58DF0
{
    Function_143D58DF0(Lambda_143D65F40);   // 0x0000000143D58DF0
    ~Function_143D58DF0();   // 0x0000000143D6C4C0
    void* p00;
    char a08[32];
};
void* sub_0000000143D73AB0(void*);   // 0x0000000143D73AB0
void sub_0000000143D780A0(Object_143D780A0*, int);   // 0x0000000143D780A0
void* sub_0000000143D7B9A0(void*);   // 0x0000000143D7B9A0
bool sub_00000001448C1A30(void*);   // 0x00000001448C1A30
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001448C2AB0(void*, void*, void*, void*, void*);   // 0x00000001448C2AB0
void sub_0000000144B4C9B0(void*, void*);   // 0x0000000144B4C9B0
void* sub_0000000144B95CF0(void*);   // 0x0000000144B95CF0
void sub_0000000144B975C0(void*);   // 0x0000000144B975C0

// 0x0000000143D502D0
void* sub_0000000143D502D0(Object_143D502D0* pArg1, Object_143D502D0_1* pArg2, const Name_143D65F40& pArg3, void* pArg4)
{
    void* pLocal1 = (void*)1;
    if (pArg1->p00)
    {
        if (pArg2->n00 == 1)
        {
            LogWrite("BGSChannelService", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSChannelService.cpp", 0x4C0, "Cannot designate moderator in public channel %s", c_str(&pArg2->n08));
        }
        else
        {
            Object_143D502D0_2 tLocal2;
            sub_0000000144B95CF0(&tLocal2);
            if (sub_0000000143D512C0((Object_143D512C0*)pArg1, pArg2, &tLocal2))
            {
                Object_143D502D0_3 tLocal3;
                sub_0000000143C7A760(&tLocal3);
                void* pLocal4 = &pArg1->p00->nF0;
                sub_0000000143D1CC30((Object_143D1CC30_4*)pLocal4, (void*)&pArg3, &tLocal3);
                if (sub_0000000143C89F40(&tLocal3) == (void*)1)
                {
                    void* pLocal5 = sub_0000000143D5EA80(pArg1->p00);
                    if (sub_00000001448C1A30(pLocal5))
                    {
                        pLocal1 = 0;
                        Object_143D502D0_5 tLocal6;
                        sub_0000000144B975C0(&tLocal6);
                        sub_0000000143D780A0((Object_143D780A0*)(&tLocal6), 2);
                        void* pLocal7 = sub_0000000143D7B9A0(&tLocal6);
                        void* pLocal8 = sub_0000000143C7D480(&tLocal3, 0);
                        sub_0000000144B4C9B0(pLocal7, pLocal8);
                        {
                        Function_143D58DF0 tLocal12(Lambda_143D65F40{(const Name_143D65F40&)pArg2->n08, pArg3, pArg3, sub_0000000143D659F0(pArg4)});
                        sub_00000001448C2AB0(pLocal5, sub_0000000143D73AB0(pLocal5), &tLocal2, &tLocal6, &tLocal12);
                        }
                        ((ThirdMessage_141086010*)(&tLocal6))->ThirdMessage_141086010::~ThirdMessage_141086010();
                    }
                }
                else
                {
                    if (!sub_0000000143C89F40(&tLocal3))
                    {
                        pLocal1 = (void*)2;
                    }
                    else
                    {
                        pLocal1 = (void*)3;
                    }
                }
                sub_0000000143C7C240(&tLocal3);
            }
            ((Message_0000000140B9D430*)(&tLocal2))->Message_0000000140B9D430::~Message_0000000140B9D430();
        }
    }
    return pLocal1;
}
