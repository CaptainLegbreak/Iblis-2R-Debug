// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_140384160;
struct Object_143C6B5B0;
struct Object_143C6B820;
struct Object_143C6D310;
struct Object_143D7D5A0_1;
struct Object_143D7D5A0_2;
struct Object_143D85D30_2;
struct sub_0000000143CA1600_Record;
struct Object_143C6CE80;
struct Object_143C6CE80_1;
struct Object_143C6CE80_2;
struct Object_143C6CE80_3;
struct Object_143C6CE80_4;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143C6CE80
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x70B7];
    unsigned char n70D0;                // 0x70D0
    char _unk0x70D1[0x2137];
    unsigned char n9208;                // 0x9208
    char _unk0x9209[0x13CF];
    unsigned char nA5D8;                // 0xA5D8
};
struct Object_143C6CE80_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_143C6CE80_2
{
    long long _unk0x00[5];
};
struct Object_143C6CE80_3
{
    long long _unk0x00[5];
};
struct Object_143C6CE80_4
{
    char _unk0x00[0x549CB0];
    unsigned char n549CB0;              // 549CB0h
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
int SStrCmpI(void*, void*);   // 0x0000000140335800
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143C52E70(void*);   // 0x0000000143C52E70
bool sub_0000000143C6B5B0(Object_143C6B5B0*, void*, void*);   // 0x0000000143C6B5B0
unsigned char sub_0000000143C6B820(Object_143C6B820*, void*);   // 0x0000000143C6B820
void sub_0000000143C6D310(Object_143C6D310*, void*, unsigned char, unsigned char);   // 0x0000000143C6D310
void* sub_0000000143C77C00(void*, void*, void*);   // 0x0000000143C77C00
void* sub_0000000143C85170(void*);   // 0x0000000143C85170
void* sub_0000000143C86BC0(void*);   // 0x0000000143C86BC0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143CE69A0(void*, int);   // 0x0000000143CE69A0
void sub_0000000143D4ED90(void*, void*);   // 0x0000000143D4ED90
void sub_0000000143D4EE10(void*);   // 0x0000000143D4EE10
void sub_0000000143D4EE80(void*);   // 0x0000000143D4EE80
void sub_0000000143D4EEF0(void*, void*);   // 0x0000000143D4EEF0
void sub_0000000143D4F1F0(void*, void*);   // 0x0000000143D4F1F0
void sub_0000000143D7D5A0(Object_143D7D5A0_2**, Object_143D7D5A0_1*);   // 0x0000000143D7D5A0
void sub_0000000143D85D30(void**, Object_143D85D30_2*);   // 0x0000000143D85D30

// 0x0000000143C6CE80
void sub_0000000143C6CE80(Object_143C6CE80* pArg1, Object_143C6CE80_1* pArg2)
{
    bool nLocal1 = sub_0000000143C77C00(sub_0000000143C85170(&pArg1->n18), sub_0000000143C86BC0(&pArg1->n18), pArg2) != sub_0000000143C86BC0(&pArg1->n18);
    if (!nLocal1)
    {
        switch (pArg2->n00)
        {
        case 1:
        {
            bool nLocal2 = 1;
                Object_143C6CE80_2 tLocal3;
            InlineString16(&tLocal3);
            if (sub_0000000143C6B5B0((Object_143C6B5B0*)pArg1, &pArg2->n08, &tLocal3))
            {
                void* pLocal4 = c_str(&tLocal3);
                void* pLocal5 = c_str(&pArg2->n08);
                nLocal2 = !SStrCmpI(pLocal5, pLocal4);
            }
            nLocal2 = nLocal2 && !sub_0000000143C6B820((Object_143C6B820*)pArg1, &pArg2->n08);
            if (nLocal2)
            {
                void* pLocal6 = &pArg1->n70D0;
                sub_0000000143D4ED90(pLocal6, &pArg2->n08);
            }
            else
            {
                    unsigned char nLocal8;
                void* pLocal7 = Allocator_143E5C680(&nLocal8);
                void* pLocal9 = StrGetStringByKey(Object_140384160((void*)"D2CommandChannelResponseBadChannelName"));
                    Object_143C6CE80_3 tLocal10;
                String_143E5C680(&tLocal10, pLocal9, (unsigned long long)pLocal7);
                sub_00000001408F9CA0(&tLocal10);
                FreeBuffer(*(Buffer*)(&tLocal10));
                sub_0000000143C6D310((Object_143C6D310*)pArg1, pArg2, 0, 0);
            }
            FreeBuffer(*(Buffer*)(&tLocal3));
            return;
            FreeBuffer(*(Buffer*)(&tLocal3));
        }
        case 3:
        {
            void* pLocal11 = &((Object_143C6CE80_4*)sub_0000000143CA1600())->n549CB0;
            if (sub_0000000143CE69A0(pLocal11, 2))
            {
                sub_0000000143D4EE10(&pArg1->n70D0);
            }
            else
            {
                sub_0000000143C6D310((Object_143C6D310*)pArg1, pArg2, 0, 0);
            }
            break;
        }
        case 5:
            sub_0000000143D4EE80(&pArg1->n70D0);
            return;
        case 2:
        {
            void* pLocal12 = &pArg1->n70D0;
            sub_0000000143D4EEF0(pLocal12, &pArg2->n08);
            return;
        }
        case 7:
        {
            if (sub_0000000143C52E70(&pArg2->n08))
            {
                void* pLocal13 = &pArg1->nA5D8;
                sub_0000000143D85D30((void**)pLocal13, (Object_143D85D30_2*)pArg2);
            }
            else
            {
                void* pLocal14 = &pArg1->n70D0;
                sub_0000000143D4F1F0(pLocal14, &pArg2->n08);
            }
            break;
        }
        case 6:
        {
            void* pLocal15 = &pArg1->n9208;
            sub_0000000143D7D5A0((Object_143D7D5A0_2**)pLocal15, (Object_143D7D5A0_1*)pArg2);
            return;
        }
        default:
            LogWrite("ClientChatService", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientChatService.cpp", 279, "Cannot create stream of kind %d", pArg2->n00);
        }
    }
}
