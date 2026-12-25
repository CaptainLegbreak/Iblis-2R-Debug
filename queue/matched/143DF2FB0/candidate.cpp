// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Item_140BFBB70;
struct Object_143DF2FB0;
struct Object_143DF2FB0_1;
struct Object_143DF2FB0_2;
struct Object_143DF2FB0_3;
struct Object_143DF2FB0_4;
struct Object_143DF2FB0_5;
struct Vector_140BFBB70;
struct Object_143DF2FB0_5
{
    void* _unk0x00[2];
};
struct Object_143DF2FB0_4
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x97];
    int nF0;                                // 0xF0
    char _unk0xF4[0x4];
    void* pF8;                              // 0xF8
    void* p100;                             // 0x100
    unsigned char n108;                     // 0x108
    unsigned char n109;                     // 0x109
    char _unk0x10A[0x2];
    int n10C;                               // 0x10C
    unsigned char n110;                     // 0x110
};
struct Object_143DF2FB0_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143DF2FB0_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_143DF2FB0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143DF2FB0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                      // 0x40
};
struct Item_140BFBB70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x57];
    void* p60;                              // 0x60
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    void* p70;                              // 0x70
};
struct Vector_140BFBB70
{
    Item_140BFBB70* Add();   // 0x0000000143DF3BD0
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C694B0(void*, void*);   // 0x0000000143C694B0
void* sub_0000000143DEA230(void*);   // 0x0000000143DEA230
void* sub_0000000143DEA3C0(void*);   // 0x0000000143DEA3C0
void* sub_0000000143DF42B0(void*, void*);   // 0x0000000143DF42B0
bool sub_0000000143DF42E0(void*, void*);   // 0x0000000143DF42E0
void* sub_0000000143DF4330(void*);   // 0x0000000143DF4330
void* sub_0000000143DF4350(void*);   // 0x0000000143DF4350
void* sub_0000000143DF4E30(void*, void*);   // 0x0000000143DF4E30
int sub_0000000143DF4E80(void*);   // 0x0000000143DF4E80
int sub_0000000143DF4EA0(void*);   // 0x0000000143DF4EA0
void* sub_0000000143DF4EC0(void*);   // 0x0000000143DF4EC0
int sub_0000000143DF4EE0(void*);   // 0x0000000143DF4EE0
void* sub_0000000143DF4F00(void*);   // 0x0000000143DF4F00
void* sub_0000000143DF4F20(void*, void*);   // 0x0000000143DF4F20
int sub_0000000143DF4F90(void*);   // 0x0000000143DF4F90
void* sub_0000000143DF4FB0(void*);   // 0x0000000143DF4FB0
void* sub_0000000143DF4FD0(void*);   // 0x0000000143DF4FD0
int sub_0000000143DF4FF0(void*);   // 0x0000000143DF4FF0
int sub_0000000143DF5010(void*);   // 0x0000000143DF5010
int sub_0000000143DF5050(void*);   // 0x0000000143DF5050
void* sub_0000000143DF5070(void*);   // 0x0000000143DF5070
void* sub_0000000143DF5090(void*);   // 0x0000000143DF5090
int sub_0000000143DF52C0(void*);   // 0x0000000143DF52C0

// 0x0000000143DF2FB0
void sub_0000000143DF2FB0(Object_143DF2FB0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    ((Object_143DF2FB0_1*)sub_0000000143DEA230(&pArg1->n40))->p10 = pArg2;
    ((Object_143DF2FB0_2*)sub_0000000143DEA230(&pArg1->n40))->p18 = pArg3;
    Object_143DF2FB0_3* pLocal1 = (Object_143DF2FB0_3*)sub_0000000143DEA3C0(&pArg1->n40);
    if (pLocal1)
    {
        Object_143DF2FB0_4* pLocal2 = (Object_143DF2FB0_4*)(&pLocal1->n30);
        if (pLocal2)
        {
            sub_0000000143C694B0(&pLocal2->n00, sub_0000000143DF4FD0(pArg4));
            sub_0000000143DF42B0(&pLocal2->n58, sub_0000000143DF4F00(pArg4));
            pLocal2->nF0 = 0;
            pLocal2->pF8 = (void*)(unsigned long long)(unsigned int)sub_0000000143DF4F90(pArg4);
            pLocal2->p100 = (void*)(unsigned long long)(unsigned int)sub_0000000143DF52C0(pArg4);
            pLocal2->n108 = sub_0000000143DF4EE0(pArg4);
            pLocal2->n109 = sub_0000000143DF4FF0(pArg4);
            pLocal2->n10C = sub_0000000143DF5010(pArg4);
            void* pLocal3 = sub_0000000143DF5090(pArg4);
            void* pLocal4;
            sub_0000000143DF4E30(pLocal3, &pLocal4);
            Object_143DF2FB0_5 tLocal5;
            sub_0000000143DF4F20(pLocal3, &tLocal5);
            for (; sub_0000000143DF42E0(&pLocal4, &tLocal5); sub_0000000143DF4350(&pLocal4))
            {
                void* pLocal6 = sub_0000000143DF4330(&pLocal4);
                Item_140BFBB70* pLocal7 = ((Vector_140BFBB70*)(&pLocal2->n110))->Add();
                pLocal7->n00 = sub_0000000143DF4E80(pLocal6);
                pLocal7->n04 = sub_0000000143DF4EA0(pLocal6);
                sub_0000000143C694B0(&pLocal7->n08, sub_0000000143DF4EC0(pLocal6));
                pLocal7->p60 = sub_0000000143DF4FB0(pLocal6);
                pLocal7->n68 = sub_0000000143DF5050(pLocal6);
                pLocal7->p70 = sub_0000000143DF5070(pLocal6);
            }
        }
    }
    else
        LogWrite((char const*)"GameDetailRequest", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\GameDetailRequest.cpp", 52, (char const*)"D2BackendServices: NetworkStateRequest: GameDetail: Could not reinterpret request result. Was TriggerInternal called?");
    pArg1->n18 = 3;
}
