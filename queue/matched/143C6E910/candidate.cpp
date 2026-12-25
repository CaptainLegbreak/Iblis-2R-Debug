// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C38B0_1;
struct Object_140FB2F70_1;
struct Object_143C6E910;
struct Object_143C6E910_1;
struct sub_0000000143CA1600_Record;
struct Object_143C6E910_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x70CF];
    unsigned char n70D0;                    // 0x70D0
};
struct Object_143C6E910
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x549CB0];
    unsigned char tMember549CB0;            // 0x549CB0
};

void sub_00000001403C38B0(Object_1403C38B0_1*, void*);   // 0x00000001403C38B0
void* sub_0000000140FB2DA0(void*);   // 0x0000000140FB2DA0
void* sub_0000000140FB2F70(Object_140FB2F70_1*);   // 0x0000000140FB2F70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C761D0(void*, void*);   // 0x0000000143C761D0
void* sub_0000000143C77180(void*, void*, void*, void*);   // 0x0000000143C77180
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143CE69A0(void*, int);   // 0x0000000143CE69A0
void sub_0000000143D50580(void*, void*, void*);   // 0x0000000143D50580

// 0x0000000143C6E910
void sub_0000000143C6E910(Object_143C6E910_1* pArg1, Object_143C6E910* pArg2, Object_1403C38B0_1* pArg3)
{
    void* pLocal1;
    void* pLocal2;
    switch (pArg2->n00)
    {
    case 1:
    case 2:
    case 3:
    case 5:
        pLocal2 = &pArg1->n70D0;
        sub_0000000143D50580(pLocal2, pArg2, pArg3);
        break;
    case 6:
    case 7:
        sub_00000001403C38B0(pArg3, &pArg2->n08);
        break;
    case 4:
        pLocal1 = &sub_0000000143CA1600()->tMember549CB0;
        if (sub_0000000143CE69A0(pLocal1, 2))
        {
            void* pLocal3 = &pArg1->n70D0;
            sub_0000000143D50580(pLocal3, pArg2, pArg3);
        }
        else
        {
            void* pLocal4;
            void* pLocal5 = *(void**)sub_0000000143C761D0(&pLocal4, pArg3);
            void* pLocal6 = pLocal5;
            void* pLocal7 = sub_0000000140FB2F70((Object_140FB2F70_1*)(&pArg1->n00));
            void* pLocal8 = sub_0000000140FB2DA0(&pArg1->n00);
            void* pLocal9;
            sub_0000000143C77180(&pLocal9, pLocal8, pLocal7, pLocal6);
        }
        break;
    default:
        LogWrite((char const*)"ClientChatService", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientChatService.cpp", 0x543, (char const*)"Cannot get stream members for streams of category %s.", pArg2->n00 == 10 ? (void*)"command response" : pArg2->n00 == 9 ? (void*)"world event" : (void*)"invalid");
    }
}
