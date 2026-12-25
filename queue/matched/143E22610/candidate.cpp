// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DAB070;
struct Object_143E22610;
struct Object_143E22610_1;
struct Object_143E22610_2;
struct Object_143E22610_3;
struct Object_143E22610
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};
struct Object_143E22610_1
{
    int n00;                            // 0x00
    char _unk0x04[0x2C];
    int n30;                            // 0x30
    char _unk0x34[0x4];
};
struct Object_143E22610_2
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
    char _unk0x68[0x540];
    unsigned char n5A8;                 // 0x5A8
    char _unk0x5A9[0x2F];
    unsigned char n5D8;                 // 0x5D8
    char _unk0x5D9[0x57];
    unsigned char n630;                 // 0x630
    char _unk0x631[0x27];
    unsigned char n658;                 // 0x658
};
struct Object_143E22610_3
{
    long long _unk0x00[5];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143DAB070(Object_143DAB070*, int);   // 0x0000000143DAB070
void* sub_0000000143E2A6C0(void*);   // 0x0000000143E2A6C0
void sub_0000000143E2B8C0(void*, void*);   // 0x0000000143E2B8C0
void sub_0000000143E2C490(void*);   // 0x0000000143E2C490
void sub_0000000143E2CC40(void*);   // 0x0000000143E2CC40
void sub_0000000143E2D0B0(void*);   // 0x0000000143E2D0B0
void sub_0000000143E2D4D0(void*, void*);   // 0x0000000143E2D4D0
bool sub_0000000143E2D5F0(void*);   // 0x0000000143E2D5F0
void sub_0000000143E2E290(void*, void*);   // 0x0000000143E2E290

// 0x0000000143E22610
void sub_0000000143E22610(Object_143E22610_2* pArg1, Object_143E22610* pArg2)
{
    void* pLocal1 = sub_000000014033DC20(&pArg2->n08);
    int nLocal2 = pArg2->n00;
    LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSLoginCallback.cpp", 641, "-- CAuthHandler::HandlePollResponse(%u, \"%s\")", nLocal2, pLocal1);
    Object_143E22610_1 tLocal3;
    sub_0000000143E2C490(&tLocal3);
    tLocal3.n00 = pArg2->n00;
    tLocal3.n30 = -1;
    if (!pArg2->n00)
    {
        sub_0000000143E2D4D0(&pArg1->n5A8, &pArg2->n30);
        tLocal3.n30 = 1;
        if (sub_00000001403BD260(&pArg1->n5A8, (void*)"403") && sub_00000001403BD260(&pArg1->n5D8, (void*)"replication_pending"))
        {
            tLocal3.n30 = 2;
        }
        else
        {
            if (sub_00000001403BD260(&pArg1->n5A8, (void*)"400"))
            {
                tLocal3.n30 = 3;
            }
            else
            {
                if (sub_00000001403BD260(&pArg1->n5A8, (void*)"200"))
                {
                    tLocal3.n30 = 0;
                }
            }
        }
    }
    void* pLocal4 = pArg1->p60;
    sub_0000000143DAB070((Object_143DAB070*)pLocal4, tLocal3.n30);
    if (tLocal3.n30 != 1 && tLocal3.n30 != 2)
    {
        Object_143E22610_3 tLocal5;
        sub_0000000143E2B8C0(&tLocal5, sub_0000000143E2A6C0(&pArg1->n630));
        if (sub_0000000143E2D5F0(&tLocal5))
        {
            sub_0000000143E2E290(&tLocal5, &tLocal3);
        }
        pArg1->n658 = 0;
        sub_0000000143E2CC40(&tLocal5);
    }
    sub_0000000143E2D0B0(&tLocal3);
}
