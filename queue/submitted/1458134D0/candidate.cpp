// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1458134D0;
struct Object_1458134D0_1;
struct Object_1458134D0_2;
struct Object_1458134D0_3;
struct Object_1458134D0_3
{
    void* _unk0x00[2];
};
struct Object_1458134D0_2
{
    char _unk0x00[0x10];
};
struct Object_1458134D0_1
{
    void* _unk0x00[10];
};
struct Object_1458134D0
{
    void* _unk0x00[5];
};

void* sub_0000000145802080(void*);   // 0x0000000145802080
void sub_0000000145802700(void*);   // 0x0000000145802700
void sub_0000000145802870(void*);   // 0x0000000145802870
float sub_0000000145807E10(void*);   // 0x0000000145807E10
void* sub_0000000145807F40(void*, void*);   // 0x0000000145807F40
bool sub_0000000145807FF0(void*, void*);   // 0x0000000145807FF0
void* sub_0000000145808040(void*, void*);   // 0x0000000145808040
bool sub_0000000145808130(void*);   // 0x0000000145808130
void* sub_0000000145812C30(void*);   // 0x0000000145812C30
void* sub_0000000145812C70(void*, void*);   // 0x0000000145812C70
void* sub_0000000145812CB0(void*, void*);   // 0x0000000145812CB0
void* sub_0000000145813470(void*, void*, int);   // 0x0000000145813470
void* sub_0000000145813EB0(void*, void*, void*);   // 0x0000000145813EB0
void* sub_0000000145814350(void*, void*);   // 0x0000000145814350
void* sub_0000000145814640(void*);   // 0x0000000145814640

// 0x00000001458134D0
void* sub_00000001458134D0(void* pArg1, void* pArg2, int nArg3)
{
    unsigned char nLocal1 = 1;
    Object_1458134D0 tLocal2;
    sub_0000000145802080(&tLocal2);
    void* pLocal3 = pArg2;
    void* pLocal4;
    sub_0000000145812C70(pLocal3, &pLocal4);
    void* pLocal5;
    sub_0000000145812CB0(pLocal3, &pLocal5);
    for (; sub_0000000145807FF0(&pLocal4, &pLocal5); sub_0000000145812C30(&pLocal4))
    {
        Object_1458134D0_1 tLocal6;
        sub_0000000145814350(&tLocal6, sub_0000000145814640(&pLocal4));
        Object_1458134D0_1* pLocal7 = &tLocal6;
        Object_1458134D0_2 tLocal8;
        Object_1458134D0_2* pLocal9 = &tLocal8;
        Object_1458134D0_3 tLocal10;
        sub_0000000145813470(&tLocal10, pLocal9, nArg3);
        Object_1458134D0_3* pLocal11 = &tLocal10;
        if (sub_0000000145808130(pLocal11))
            sub_0000000145807F40(sub_0000000145808040(&tLocal2, pLocal7), pLocal11);
        else
            nLocal1 = 0;
        sub_0000000145802870(&tLocal10);
        sub_0000000145807E10(&tLocal6);
    }
    sub_0000000145813EB0(pArg1, &nLocal1, &tLocal2);
    sub_0000000145802700(&tLocal2);
    return pArg1;
}
