// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403B7FE0_1;
struct Object_1414C1DC0;
struct Object_1414C1DC0_1;
struct Object_1414CBAE0;
struct Object_1431732A0;
struct Object_1431732A0_1;
struct Object_1431732A0_2;
struct Object_1431732A0_3;
struct Object_1431732A0
{
    void* _unk0x00[98];
};
struct Object_1431732A0_1
{
    long long _unk0x00[98];
};
struct Object_1431732A0_2
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_1431732A0_3
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

struct SharedRef_140E89FC0
{
    ~SharedRef_140E89FC0();   // 0x00000001414C4120
    void* _unk0x00[1];
};
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
void* sub_0000000140783820(void*, void*);   // 0x0000000140783820
void* sub_00000001414C1D70(void*, void*);   // 0x00000001414C1D70
void* sub_00000001414C1DC0(Object_1414C1DC0*, Object_1414C1DC0_1*);   // 0x00000001414C1DC0
void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
int sub_00000001414CC370(void*);   // 0x00000001414CC370
void sub_00000001419B0520(void*, void*);   // 0x00000001419B0520
void sub_0000000142092E90(void*, void*, void*, void*);   // 0x0000000142092E90
void sub_0000000143177020(void*, void*, void*);   // 0x0000000143177020
bool sub_000000014378E300(char*);   // 0x000000014378E300
extern "C" unsigned long long strlen(const char*);

// 0x00000001431732A0
void* sub_00000001431732A0(Object_1431732A0_2* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!sub_00000001414CC370(pArg3))
    {
        sub_00000001414C1D70(pArg2, pArg3);
        return pArg2;
    }
    if (sub_000000014378E300((char*)sub_00000001414CBAE0((Object_1414CBAE0*)pArg3)))
    {
        Object_1431732A0 tLocal1;
        sub_0000000140783820(&tLocal1, sub_00000001414CBAE0((Object_1414CBAE0*)pArg3));
        Object_1431732A0_1 tLocal2;
        sub_00000001419B0520(&tLocal2, sub_00000001414CBAE0((Object_1414CBAE0*)pArg3));
        void* pLocal3 = &pArg1->n58;
        Object_1431732A0_3* pLocal4 = (Object_1431732A0_3*)sub_00000001403B7FC0(pLocal3);
        void* pLocal5 = sub_00000001403B7FE0((Object_1403B7FE0_1*)pLocal3);
        for (; pLocal4 != pLocal5; pLocal4 = (Object_1431732A0_3*)(&pLocal4->n28))
        {
            void* pLocal6 = pLocal4;
            sub_0000000143177020(&tLocal1, sub_0000000140362620(pLocal6), &tLocal2);
            if (strlen((const char*)(&tLocal1)) < (unsigned long long)(unsigned int)sub_00000001414CC370(pArg3))
            {
                void* pLocal7;
                sub_00000001414C1DC0((Object_1414C1DC0*)(&pLocal7), (Object_1414C1DC0_1*)(&tLocal1));
                sub_0000000142092E90(pArg1, pArg2, &pLocal7, pArg4);
                ((SharedRef_140E89FC0*)(&pLocal7))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
                return pArg2;
            }
        }
    }
    sub_0000000142092E90(pArg1, pArg2, pArg3, pArg4);
    return pArg2;
}
