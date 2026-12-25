// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143C6A5E0;
struct Object_143D1BC90;
struct Object_143D49A70;
struct Object_143D8B7F0;
struct Object_143D8B7F0_1;
struct Object_143D8B7F0_2;
struct Object_143D8B7F0_3;
struct Object_143D8B7F0_4;
struct Object_143D8B7F0_5;
struct Object_143D8B7F0_6;
struct Object_143D8B7F0_7;
struct Object_143D954A0;
struct sub_0000000140339790_Arg;
struct sub_0000000140339790_Arg
{
    sub_0000000140339790_Arg(void*);   // 0x0000000140339790
    sub_0000000140339790_Arg(const sub_0000000140339790_Arg&);
    char _unk0x00[0x28];
};
struct Object_143D8B7F0_7
{
    char _unk0x00[0x180];
};
struct Object_143D8B7F0_6
{
    void* _unk0x00[6];
};
struct Object_143D8B7F0_5
{
    void* _unk0x00[6];
};
struct Object_143D8B7F0_4
{
    char _unk0x00[0x20];
};
struct Object_143D8B7F0_3
{
    char _unk0x00[0x58];
};
struct Object_143D8B7F0_2
{
    void* _unk0x00[3];
};
struct Object_143D8B7F0_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_143D8B7F0
{
    Object_143D8B7F0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    unsigned char n21;                      // 0x21
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143C6A5E0
{
    char _unk0x00[0x208];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
float sub_0000000140F824A0(void*);   // 0x0000000140F824A0
float sub_0000000141691F40(void*);   // 0x0000000141691F40
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C697D0(void*);   // 0x0000000143C697D0
void* sub_0000000143C6A2B0(void*, sub_0000000140339790_Arg, void*);   // 0x0000000143C6A2B0
void* sub_0000000143C6A5A0(void*, void*);   // 0x0000000143C6A5A0
void sub_0000000143C6A5E0(Object_143C6A5E0*, void*);   // 0x0000000143C6A5E0
void* sub_0000000143C7A790(void*, int);   // 0x0000000143C7A790
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void sub_0000000143CA1230(void*, int);   // 0x0000000143CA1230
bool sub_0000000143D1BA70(void*, void*, void*, void*);   // 0x0000000143D1BA70
bool sub_0000000143D1BC90(Object_143D1BC90*, void*, void*, Object_143D49A70*);   // 0x0000000143D1BC90
bool sub_0000000143D1EB40(void*, void*, void*);   // 0x0000000143D1EB40
void* sub_0000000143D91F90(void*);   // 0x0000000143D91F90
void* sub_0000000143D954A0(Object_143D954A0*, void*);   // 0x0000000143D954A0
void sub_0000000143D9A3D0(void*);   // 0x0000000143D9A3D0
void* sub_0000000143D9FBF0(void*);   // 0x0000000143D9FBF0
void sub_0000000143D9FC50(void*);   // 0x0000000143D9FC50
void* sub_0000000143D9FDF0(void*);   // 0x0000000143D9FDF0
void* sub_0000000143DA0280(void*);   // 0x0000000143DA0280
void sub_000000014498DE60(void*, void*);   // 0x000000014498DE60
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x0000000143D8B7F0
void* sub_0000000143D8B7F0(Object_143D8B7F0* pArg1)
{
    if (pArg1->n20)
    {
        pArg1->n20 = 0;
        sub_0000000143D9FC50(&pArg1->n08);
        int nLocal1 = 0;
        void* pLocal2 = sub_0000000143D91F90(pArg1->p00);
        Object_143D8B7F0_2 tLocal3;
        sub_000000014498DE60(pLocal2, &tLocal3);
        Object_143D8B7F0_2* pLocal4 = &tLocal3;
        Object_143D8B7F0_3* pLocal5 = (Object_143D8B7F0_3*)sub_0000000143D9FBF0(pLocal4);
        for (Object_143D8B7F0_3* pLocal6 = (Object_143D8B7F0_3*)sub_0000000143D9FDF0(pLocal4); pLocal5 != pLocal6; ++pLocal5)
        {
            Object_143D8B7F0_3* pLocal7 = pLocal5;
            LogWrite((char const*)"BGSFriendsService", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSFriendService.cpp", 191, (char const*)"Updating Dirty Friends: %d", nLocal1);
            Object_143D8B7F0_4 tLocal8;
            sub_0000000144B4B120(&tLocal8);
            sub_0000000143CA1230(&tLocal8, (int)sub_0000000143DA0280(pLocal7));
            LogWrite((char const*)"BGSFriendService", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSFriendService.cpp", 195, (char const*)"   Got Account Id");
            Buffer tLocal9;
            InlineString16(&tLocal9);
            void* pLocal10 = &pArg1->p00->nF0;
            Object_143D8B7F0_5 tLocal11;
            void* pLocal12 = sub_0000000143C7A790(&tLocal11, 0);
            bool bLocal13 = sub_0000000143D1BA70(pLocal10, &tLocal8, &tLocal9, pLocal12);
            sub_0000000143C7C260(&tLocal11);
            if (bLocal13)
            {
                LogWrite((char const*)"BGSFriendService", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSFriendService.cpp", 199, (char const*)"   Got Battle Tag");
                Object_143C6A5E0 tLocal14;
                sub_0000000143C6A2B0(&tLocal14, sub_0000000140339790_Arg(&tLocal9), (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(&tLocal8));
                Buffer tLocal15;
                InlineString16(&tLocal15);
                Object_143D1BC90* pLocal16 = (Object_143D1BC90*)(&pArg1->p00->nF0);
                Object_143D8B7F0_6 tLocal17;
                Object_143D49A70* pLocal18 = (Object_143D49A70*)sub_0000000143C7A790(&tLocal17, 0);
                bool bLocal19 = sub_0000000143D1BC90(pLocal16, &tLocal8, &tLocal15, pLocal18);
                sub_0000000143C7C260(&tLocal17);
                if (bLocal19)
                    sub_0000000143C6A5E0(&tLocal14, &tLocal15);
                Object_143D8B7F0_7 tLocal20;
                sub_0000000143C697D0(&tLocal20);
                void* pLocal21 = &pArg1->p00->nF0;
                if (sub_0000000143D1EB40(pLocal21, &tLocal8, &tLocal20))
                {
                    LogWrite((char const*)"BGSFriendService", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSFriendService.cpp", 210, (char const*)"      Got Presence");
                    sub_0000000143C6A5A0(&tLocal14, &tLocal20);
                }
                Object_143D954A0* pLocal22 = (Object_143D954A0*)(&pArg1->n08);
                sub_0000000143D954A0(pLocal22, &tLocal14);
                sub_0000000140F824A0(&tLocal20);
                FreeBuffer(tLocal15);
                sub_0000000141691F40(&tLocal14);
            }
            ++nLocal1;
            FreeBuffer(tLocal9);
            sub_0000000144B4B170(&tLocal8);
        }
        sub_0000000143D9A3D0(&tLocal3);
        pArg1->n21 = 1;
    }
    return &pArg1->n08;
}
