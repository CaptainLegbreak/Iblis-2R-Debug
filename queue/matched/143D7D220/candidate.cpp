// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140385960;
struct Object_143C6D6A0;
struct Object_143D1C7D0;
struct Object_143D1CC30_4;
struct Object_143D7E540_1;
struct sub_0000000143CA1600_Record;
struct Object_143D7D220;
struct Object_143D7D220_1;
struct Object_143D7D220_2;
struct Object_143D7D220_3;
struct Object_143D7D220_4;
struct Object_143D7D220_5;
struct Object_143D7D220_6;
struct Object_143D7D220_7;
struct Object_143D7D220_8;
struct Object_143D7D220
{
    Object_143D7D220_2* p00;            // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143D7D220_1
{
    void* _unk0x00[3];
};
struct Object_143D7D220_2
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_143D7D220_3
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    int n50;                            // 0x50
    char _unk0x54[0x4];
};
struct Object_143D7D220_4
{
    void* _unk0x00[6];
};
struct Object_143D7D220_5
{
    void* _unk0x00[3];
};
struct Object_143D7D220_6
{
    void* _unk0x00[14];
};
struct Object_143D7D220_7
{
    long long _unk0x00[4];
};
struct Object_143D7D220_8
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;              // 0x510300
};

struct Repeated30_141120C30
{
    ~Repeated30_141120C30();   // 0x0000000143D83660
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C6D6A0(Object_143C6D6A0*, int*, unsigned char);   // 0x0000000143C6D6A0
void* sub_0000000143C7A760(void*);   // 0x0000000143C7A760
void* sub_0000000143C7A790(void*, int);   // 0x0000000143C7A790
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000143C7C240(void*);   // 0x0000000143C7C240
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
void* sub_0000000143C7D480(void*, void*);   // 0x0000000143C7D480
void* sub_0000000143C89F40(void*);   // 0x0000000143C89F40
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143D1C7D0(Object_143D1C7D0*, void*, void*, void*);   // 0x0000000143D1C7D0
int sub_0000000143D1CC30(Object_143D1CC30_4*, void*, void*);   // 0x0000000143D1CC30
void sub_0000000143D7E540(Object_143D7E540_1**, int, void*, void*);   // 0x0000000143D7E540
bool sub_0000000143D7EB10(void*, void*, void*);   // 0x0000000143D7EB10
void sub_0000000143D806E0(void*, void*);   // 0x0000000143D806E0
void* sub_0000000143D81050(void*);   // 0x0000000143D81050
void* sub_0000000143D81EE0(void*, void*, void*, void*, void*, void*);   // 0x0000000143D81EE0
void* sub_0000000143D82A30(void*);   // 0x0000000143D82A30
void sub_0000000144945960(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144945960
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

struct Joined_tLocal4_tLocal18
{
    Object_143D7D220_3 a;
    Object_143D7D220_7 b;
};

// 0x0000000143D7D220
void sub_0000000143D7D220(Object_143D7D220* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->p00 && !sub_00000001403975D0(pArg3))
    {
        Object_143D7D220_1 tLocal1;
        sub_0000000143C7A760(&tLocal1);
        void* pLocal2 = &pArg1->p00->nF0;
        sub_0000000143D1CC30((Object_143D1CC30_4*)pLocal2, pArg2, &tLocal1);
    Joined_tLocal4_tLocal18 tJoined;
        if (sub_0000000143C89F40(&tLocal1) == (void*)1)
        {
            void* pLocal3 = sub_0000000143C7D480(&tLocal1, 0);
            sub_0000000144B4B120(&tJoined.a);
            void* pLocal5 = &pArg1->p00->nF0;
            Object_143D7D220_4 tLocal7;
            void* pLocal6 = sub_0000000143C7A790(&tLocal7, 0);
            unsigned char nLocal8 = (unsigned char)sub_0000000143D1C7D0((Object_143D1C7D0*)pLocal5, pLocal3, &tJoined.a, pLocal6);
            sub_0000000143C7C260(&tLocal7);
            if (nLocal8)
            {
                void* pLocal9 = sub_0000000143D81050(pArg1->p00);
                Object_143D7D220_5 tLocal10;
                sub_0000000143D82A30(&tLocal10);
                if (!sub_0000000143D7EB10(&tLocal10, (void*)"whisper", pArg3))
                {
                    LogWrite("BGSNotificationService", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSNotificationService.cpp", 200, "Unable to allocate attribute to add to notifiction [OOM]");
                }
                sub_0000000140385960((Object_140385960*)(&tJoined.a.n20));
                tJoined.a.n20 = 7;
                Erase(&tJoined.a.n28, pArg2);
                Object_143D7D220_6 tLocal12;
                void* pLocal11 = &tLocal12;
                void* pLocal13 = pArg1;
                void* pLocal14 = (void*)sub_0000000143D7E540;
                char aLocal15[40];
                sub_0000000143D806E0(aLocal15, sub_0000000143D81EE0(pLocal11, &pLocal14, &pLocal13, (void*)"", &tJoined.a.n20, pArg3));
                unsigned char nLocal17;
                char aLocal16[40];
                String_143E5C680(aLocal16, (void const*)"OSI.NotificationMessage", (unsigned long long)Allocator_143E5C680(&nLocal17));
                sub_0000000144945960(pLocal9, &pArg1->n08, &tJoined.a, pLocal3, aLocal16, &tLocal10, aLocal15);
                FreeBuffer(*(Buffer*)aLocal16);
                sub_0000000140C8B890(aLocal15);
                sub_0000000140356AD0(&tJoined.a.n20);
                ((Repeated30_141120C30*)(&tLocal10))->Repeated30_141120C30::~Repeated30_141120C30();
            }
            sub_0000000144B4B170(&tJoined.a);
        }
        else
        {
            sub_0000000140385960((Object_140385960*)(&tJoined.a.n50));
            tJoined.a.n50 = 7;
            Erase(&tJoined.b, pArg2);
            void* pLocal19 = &((Object_143D7D220_8*)sub_0000000143CA1600())->tMember510300;
            sub_0000000143C6D6A0((Object_143C6D6A0*)pLocal19, &tJoined.a.n50, 1);
            sub_0000000140356AD0(&tJoined.a.n50);
        }
        sub_0000000143C7C240(&tLocal1);
    }
}
