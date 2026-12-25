// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14486A790;
struct Object_14486A790_1;
struct Object_14486A790_2;
struct Object_14486A790_3;
struct Object_14486A790_4;
struct Object_14486A790
{
    int n00;                            // 0x00
};
struct Object_14486A790_1
{
    void* _unk0x00[3];
};
struct Object_14486A790_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_14486A790_3
{
    void* _unk0x00[5];
};
struct Object_14486A790_4
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000142A16D80(void*, int);   // 0x0000000142A16D80
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C5FA40(int*, void*);   // 0x0000000143C5FA40
int sub_0000000143C60160(void*);   // 0x0000000143C60160
void* sub_0000000143C992D0(void*, int);   // 0x0000000143C992D0
void* sub_0000000144866F70(void*);   // 0x0000000144866F70
void sub_0000000144869190(void*);   // 0x0000000144869190
void sub_0000000144869BF0(void*);   // 0x0000000144869BF0
void* sub_0000000144869C60(int*, int*);   // 0x0000000144869C60
bool sub_0000000144869D50(void*, void*);   // 0x0000000144869D50
void* sub_000000014486A080(void*);   // 0x000000014486A080
void sub_000000014486A0C0(void*);   // 0x000000014486A0C0
void sub_000000014486AD60(void*, int, void*);   // 0x000000014486AD60
void sub_000000014486D2A0(void*, void*);   // 0x000000014486D2A0
void* sub_000000014486D570(void*);   // 0x000000014486D570
void sub_000000014486D7B0(void*, void*);   // 0x000000014486D7B0
int sub_000000014486E210(void*);   // 0x000000014486E210
void* sub_000000014486EE50(void*);   // 0x000000014486EE50
int sub_000000014486EE70(void*);   // 0x000000014486EE70
int sub_000000014486EE90(void*);   // 0x000000014486EE90
void* sub_0000000144A51670(void*, void*);   // 0x0000000144A51670

// 0x000000014486A790
void sub_000000014486A790(void* pArg1, Object_14486A790* pArg2, void* pArg3)
{
    if (pArg2->n00)
    {
        LogWrite("\"bgs_client\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ResourcesHandler.cpp", 166, "CResourcesHandler::GetTitleIcons failure in response %d", pArg2->n00);
    }
    Object_14486A790_1 tLocal1;
    sub_0000000144869190(&tLocal1);
    void* pLocal2 = sub_000000014486EE50(pArg3);
    void* pLocal3;
    sub_000000014486D2A0(pLocal2, &pLocal3);
    void* pLocal4;
    sub_000000014486D7B0(pLocal2, &pLocal4);
    for (; sub_0000000144869D50(&pLocal3, &pLocal4); sub_000000014486A0C0(&pLocal3))
    {
        void* pLocal5 = sub_000000014486A080(&pLocal3);
        Object_14486A790_2* pLocal6 = (Object_14486A790_2*)sub_0000000144866F70(&tLocal1);
        int nLocal7;
        sub_0000000144869C60((int*)(&pLocal6->n00), (int*)sub_0000000143C992D0(&nLocal7, sub_000000014486EE70(pLocal5)));
        pLocal6->n04 = sub_000000014486E210(sub_000000014486D570(pLocal5));
        int nLocal8;
        if (sub_000000014486EE90(sub_000000014486D570(pLocal5)) == sub_0000000143C60160(sub_0000000143C5FA40(&nLocal8, (void*)"png")))
        {
            pLocal6->n08 = 0;
        }
        else
        {
            int nLocal9;
            if (sub_000000014486EE90(sub_000000014486D570(pLocal5)) == sub_0000000143C60160(sub_0000000143C5FA40(&nLocal9, (void*)"svg")))
            {
                pLocal6->n08 = 1;
            }
            else
            {
                Object_14486A790_3 tLocal10;
                LogWrite("\"bgs_client\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ResourcesHandler.cpp", 181, "CResourcesHandler::GetTitleIcons unknown ico type %s", c_str(sub_0000000142A16D80(&tLocal10, sub_000000014486EE90(sub_000000014486D570(pLocal5)))));
                FreeBuffer(*(Buffer*)(&tLocal10));
                pLocal6->n08 = 0;
            }
        }
        Object_14486A790_4 tLocal11;
        String_000000014005D040(&pLocal6->n10, sub_0000000144A51670(&tLocal11, sub_000000014486D570(pLocal5)));
        FreeBuffer(*(Buffer*)(&tLocal11));
    }
    void* pLocal12 = pArg1;
    sub_000000014486AD60(pLocal12, pArg2->n00, &tLocal1);
    sub_0000000144869BF0(&tLocal1);
}
