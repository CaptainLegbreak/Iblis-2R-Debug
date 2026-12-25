// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CC2F30;
struct Object_143CC3240;
struct Object_143CD7EF0;
struct Object_143CD7EF0_1;
struct Object_143CD7EF0_2;
struct Object_143CD8DE0;
namespace classic { namespace protocol { namespace v1 { namespace leaderboard { struct GetServerTimeResponse; } } } }
struct Object_143CD7EF0_2
{
    void* _unk0x00[1];
};
struct Object_143CD7EF0_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_143CD7EF0
{
    char _unk0x00[0x2F040];
    void* p2F040;                           // 0x2F040
    char _unk0x2F048[0x210];
    Object_143CD7EF0_1* p2F258;             // 0x2F258
};
struct Buffer
{
    char _unk0x00[0x28];
};
namespace classic { namespace protocol { namespace v1 { namespace leaderboard { 
struct GetServerTimeResponse
{
    bool has_field1() const;   // 0x0000000143CDCE60
};
}}}}
struct Object_143CD8DE0
{
    char _unk0x00[0x28];
    Object_143CD7EF0* p28;                  // 0x28
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140419150(void*, void*);   // 0x0000000140419150
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C81DF0(void*, void*, void*);   // 0x0000000143C81DF0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void sub_0000000143CD8DE0(Object_143CD8DE0*, void*, void*, void*);   // 0x0000000143CD8DE0
void* sub_0000000143CDD170(void*);   // 0x0000000143CDD170

// 0x0000000143CD7EF0
void sub_0000000143CD7EF0(Object_143CD8DE0* pArg1, Object_143CC2F30* pArg2, classic::protocol::v1::leaderboard::GetServerTimeResponse* pArg3)
{
    if (!sub_0000000143CC2F30(pArg2) || !pArg3->has_field1())
    {
        void* pLocal1 = sub_0000000143CC3240((Object_143CC3240*)pArg2);
        void* pLocal2 = (void*)"[INTERNAL] Failed to get server time";
        LogWrite((char const*)"s_ErrorCat", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientLeaderboardService.cpp", 260, (char const*)"OnLeaderboardFailure error: %lld, message: %s", pLocal1, pLocal2);
        if (pArg1->p28->p2F258)
        {
            Buffer tLocal3;
            InlineString16(&tLocal3);
            sub_00000001404109E0(&tLocal3, (void*)"Leaderboard Call Failed: error %llu (%s)", pLocal1, pLocal2);
            void* pLocal4 = &pArg1->p28->p2F258->nF0;
            sub_0000000143C81DF0(pLocal4, (void*)4, &tLocal3);
            FreeBuffer(tLocal3);
        }
        Object_143CD7EF0_2 tLocal5 = {};
        Object_143CD8DE0* pLocal6 = pArg1;
        sub_0000000143CD8DE0(pLocal6, pLocal1, pLocal2, &tLocal5);
        return;
    }
    void* pLocal7 = sub_0000000143CDD170(pArg3);
    void* pLocal8 = pLocal7;
    void* pLocal9 = (void*)sub_0000000143794CB0();
    void* pLocal10 = sub_0000000140419150(pLocal8, pLocal9);
    pArg1->p28->p2F040 = pLocal10;
    Object_143CD8DE0* pLocal11 = pArg1;
    sub_0000000143CD8DE0(pLocal11, nullptr, nullptr, &pLocal8);
}
