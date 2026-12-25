// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CE8A70;
struct Object_143CE8A70_1;
struct Object_143CE8A70_2;
struct Object_143CE8A70_3;
struct Object_143CE8A70_4;
struct sub_0000000143CA1600_Record;
struct sub_0000000143DE9580_Object;
struct Object_143CE8A70_4
{
    virtual void Slot0();
    virtual void* Slot1();
};
struct Object_143CE8A70_3
{
    void* _unk0x00[2];
};
struct Object_143CE8A70_2
{
    virtual void Slot0();
    virtual void* Slot1();
};
struct Object_143CE8A70_1
{
    char _unk0x00[0x3B0];
    unsigned char n3B0;                     // 0x3B0
    char _unk0x3B1[0xEBBF];
    unsigned char nEF70;                    // 0xEF70
    char _unk0xEF71[0x9F];
    unsigned char nF010;                    // 0xF010
};
struct Object_143CE8A70
{
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_0000000143DE9580_Object
{
    void Reset();   // 0x0000000143DE9580
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CA2300(void*, void*, void*);   // 0x0000000143CA2300
void* sub_0000000143CA9E50(void*);   // 0x0000000143CA9E50
void sub_0000000143CABB00(void*);   // 0x0000000143CABB00
bool sub_0000000143CAF650(void*, void*);   // 0x0000000143CAF650
bool sub_0000000143CEDDD0(void*, void*);   // 0x0000000143CEDDD0
void* sub_0000000143CEEED0(void*, void*);   // 0x0000000143CEEED0
void* sub_0000000143CF7950(void*);   // 0x0000000143CF7950
bool sub_0000000143CFE890(void*);   // 0x0000000143CFE890
void* sub_0000000143D00030(void*);   // 0x0000000143D00030
void* sub_0000000143D02440(void*);   // 0x0000000143D02440
void* sub_0000000143D02F70(void*, void*);   // 0x0000000143D02F70
void sub_0000000143DE95C0(void*, void*);   // 0x0000000143DE95C0
bool sub_0000000143DE9620(void*, void*, void*);   // 0x0000000143DE9620

// 0x0000000143CE8A70
void sub_0000000143CE8A70(Object_143CE8A70_1* pArg1)
{
    Object_143CE8A70* pLocal1 = (Object_143CE8A70*)sub_0000000143D00030(&pArg1->nF010);
    while ((void*)pLocal1 != (void*)sub_0000000143D02440(&pArg1->nF010))
    {
        bool bLocal2 = true;
        Object_143CE8A70* pLocal3 = pLocal1;
        if (sub_0000000143CEDDD0(pLocal3, nullptr))
        {
            void* pLocal4 = sub_0000000143CF7950(pLocal3);
            bLocal2 = sub_0000000143DE9620(pLocal4, pArg1, &pArg1->n3B0);
            if (bLocal2)
            {
                ((sub_0000000143DE9580_Object*)sub_0000000143CF7950(pLocal3))->Reset();
                Object_143CE8A70_2* pLocal5 = (Object_143CE8A70_2*)sub_0000000143CF7950(pLocal3);
                LogWrite((char const*)"Network State Manager", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateManager.cpp", 710, (char const*)"Destroy Called %s", pLocal5->Slot1());
            }
        }
        if (bLocal2)
        {
            void* pLocal6 = &pArg1->nF010;
            pLocal1 = (Object_143CE8A70*)sub_0000000143D02F70(pLocal6, pLocal1);
        }
        else
            ++pLocal1;
    }
    while (!sub_0000000143CFE890(&pArg1->nEF70))
    {
        Object_143CE8A70_3 tLocal7;
        sub_0000000143CA9E50(&tLocal7);
        sub_0000000143CA1600_Record* pLocal8 = sub_0000000143CA1600();
        Buffer tLocal9;
        unsigned char nLocal10;
        sub_00000001403353E0(&tLocal9, (void const*)"About To Dequeue", (unsigned long long)sub_0000000140335370(&nLocal10));
        sub_0000000143CA2300(pLocal8, (void*)5, &tLocal9);
        FreeBuffer(tLocal9);
        void* pLocal11 = &pArg1->nEF70;
        if (sub_0000000143CAF650(pLocal11, &tLocal7) && sub_0000000143CEDDD0(&tLocal7, nullptr))
        {
            Buffer tLocal12;
            InlineString16(&tLocal12);
            Object_143CE8A70_4* pLocal13 = (Object_143CE8A70_4*)sub_0000000143CF7950(&tLocal7);
            sub_00000001404109E0(&tLocal12, (void*)"Request Triggering: %s", pLocal13->Slot1());
            sub_0000000143CA1600_Record* pLocal14 = sub_0000000143CA1600();
            sub_0000000143CA2300(pLocal14, (void*)5, &tLocal12);
            void* pLocal15 = sub_0000000143CF7950(&tLocal7);
            sub_0000000143DE95C0(pLocal15, pArg1);
            void* pLocal16 = &pArg1->nF010;
            sub_0000000143CEEED0(pLocal16, &tLocal7);
            FreeBuffer(tLocal12);
        }
        sub_0000000143CABB00(&tLocal7);
    }
}
