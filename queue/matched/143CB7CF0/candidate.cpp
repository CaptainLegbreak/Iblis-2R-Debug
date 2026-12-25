// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BA21B0;
struct Object_140BA3D80;
struct Object_140BA3FD0;
struct Object_143CB7CF0;
struct Object_143CB7CF0_1;
struct Object_143CB7CF0_2;
struct Object_143CB7CF0_3;
struct Object_143CB7CF0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_143CB7CF0_1
{
    int n00;                            // 0x00
};
struct Object_143CB7CF0_2
{
    char _unk0x00[0x3];
};
struct Object_143CB7CF0_3
{
    long long _unk0x00[7];
};

int sub_0000000140ADDC50(unsigned int);   // 0x0000000140ADDC50
void sub_0000000140BA3040(void*);   // 0x0000000140BA3040
bool sub_0000000140BA3D80(Object_140BA3D80*);   // 0x0000000140BA3D80
void* sub_0000000140BA3FD0(Object_140BA3FD0*);   // 0x0000000140BA3FD0
void* sub_0000000140BA5150(Object_140BA21B0*, int);   // 0x0000000140BA5150
void* sub_0000000141589460(void*, void*);   // 0x0000000141589460
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143CB8030(void*, int, unsigned char, void*);   // 0x0000000143CB8030
unsigned char sub_0000000143CB8510(void*, Object_143CB7CF0_2);   // 0x0000000143CB8510
// iblis: differs a struct is passed by value
void* sub_0000000143CB8920(void*);   // 0x0000000143CB8920
bool sub_0000000143CB8950(void*, void*);   // 0x0000000143CB8950
void* sub_0000000143CB89D0(void***);   // 0x0000000143CB89D0
void sub_0000000143CB89F0(void*);   // 0x0000000143CB89F0
void sub_0000000143CB8AE0(void*, void*, void*);   // 0x0000000143CB8AE0
void* sub_0000000143CB8CD0(void*, void*);   // 0x0000000143CB8CD0
void* sub_0000000143CB8D20(void*, void*);   // 0x0000000143CB8D20
int sub_0000000143CB8F60(void*);   // 0x0000000143CB8F60
void* sub_0000000143CB8F80(void*);   // 0x0000000143CB8F80
int sub_0000000143CB8FE0(void*);   // 0x0000000143CB8FE0
void* sub_00000001453C7260(void*);   // 0x00000001453C7260
void sub_00000001453C72B0(void*);   // 0x00000001453C72B0

// 0x0000000143CB7CF0
void sub_0000000143CB7CF0(Object_143CB7CF0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000143CB8F80(pArg2);
    void* pLocal2;
    sub_0000000143CB8CD0(pLocal1, &pLocal2);
    void* pLocal3;
    sub_0000000143CB8D20(pLocal1, &pLocal3);
    for (; sub_0000000143CB8950(&pLocal2, &pLocal3); sub_0000000143CB89F0(&pLocal2))
    {
        void* pLocal4 = sub_0000000143CB89D0((void***)(&pLocal2));
        int nLocal5 = sub_0000000143CB8F60(pLocal4);
        int nLocal6 = sub_0000000143CB8FE0(pLocal4);
        LogWrite("\"ClientDiabloCloneService\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientDiabloCloneService.cpp", 37, "DiabloCloneMessageTier: game_type: %u, message_tier: %u", nLocal5, nLocal6);
        int nLocal7;
        sub_0000000140BA5150((Object_140BA21B0*)(&nLocal7), nLocal5);
        if (!sub_0000000140BA3D80((Object_140BA3D80*)(&nLocal7)))
        {
            LogWrite("\"ClientDiabloCloneService\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientDiabloCloneService.cpp", 42, "OnDiabloCloneMessageTier Invalid game type received!");
            sub_0000000140BA3040(&nLocal7);
            continue;
        }
        int nLocal8 = sub_0000000140ADDC50(nLocal6);
        if (nLocal8 != 6 && nLocal8 != 5)
        {
            void* pLocal9 = &pArg1->n20;
            ((Object_143CB7CF0_1*)sub_0000000141589460(pLocal9, &nLocal5))->n00 = nLocal6;
        }
        if (nLocal8 != 6 && nLocal8 && sub_0000000143CB8510(pArg1, *(Object_143CB7CF0_2*)sub_0000000140BA3FD0((Object_140BA3FD0*)(&nLocal7))))
        {
            unsigned char nLocal10 = 0;
            sub_0000000143CB8030(pArg1, nLocal8, 0, 0);
        }
        sub_0000000140BA3040(&nLocal7);
    }
    Object_143CB7CF0_3 tLocal11;
    sub_00000001453C7260(&tLocal11);
    void* pLocal12;
    sub_0000000143CB8920(&pLocal12);
    sub_0000000143CB8AE0(pArg3, &pLocal12, &tLocal11);
    sub_00000001453C72B0(&tLocal11);
}
