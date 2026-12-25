// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CC2F30;
struct Object_143CC3240;
struct Object_143CCFC60;
struct Object_143CCFC60_1;
struct Object_143CCFC60_2;
struct Object_143CCFC60_3;
struct Object_143CCFC60_3
{
    char _unk0x00[0x50];
};
struct Object_143CCFC60_2
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_143CCFC60_1
{
    char _unk0x00[0x2F258];
    Object_143CCFC60_2* p2F258;             // 0x2F258
};
struct Object_143CCFC60
{
    char _unk0x00[0x28];
    Object_143CCFC60_1* p28;                // 0x28
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C81DF0(void*, void*, void*);   // 0x0000000143C81DF0
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void sub_0000000143CD8ED0(void*, void*, void*, void*);   // 0x0000000143CD8ED0
void* sub_00000001453D4F30(void*);   // 0x00000001453D4F30
void sub_00000001453D4F90(void*);   // 0x00000001453D4F90

// 0x0000000143CCFC60
void sub_0000000143CCFC60(Object_143CCFC60* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2)))
    {
        void* pLocal1 = sub_0000000143CC3240((Object_143CC3240*)(&pArg2));
        void* pLocal2 = (void*)"Failed to get leaderboard Ids";
        LogWrite((char const*)"s_ErrorCat", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientLeaderboardService.cpp", 209, (char const*)"OnLeaderboardFailure error: %lld, message: %s", pLocal1, pLocal2);
        if (pArg1->p28->p2F258)
        {
            Buffer tLocal3;
            InlineString16(&tLocal3);
            sub_00000001404109E0(&tLocal3, (void*)"Leaderboard Call Failed: error %llu (%s)", pLocal1, pLocal2);
            void* pLocal4 = &pArg1->p28->p2F258->nF0;
            sub_0000000143C81DF0(pLocal4, (void*)4, &tLocal3);
            FreeBuffer(tLocal3);
        }
        Object_143CCFC60* pLocal5 = pArg1;
        Object_143CCFC60_3 tLocal6;
        sub_00000001453D4F30(&tLocal6);
        sub_0000000143CD8ED0(pLocal5, pLocal1, pLocal2, &tLocal6);
        sub_00000001453D4F90(&tLocal6);
        return;
    }
    if (pArg1->p28->p2F258)
    {
        Buffer tLocal7;
        InlineString16(&tLocal7);
        sub_00000001404109E0(&tLocal7, (void*)"On Get Leaderboard Info Success");
        void* pLocal8 = &pArg1->p28->p2F258->nF0;
        sub_0000000143C81DF0(pLocal8, (void*)4, &tLocal7);
        FreeBuffer(tLocal7);
    }
    Object_143CCFC60* pLocal9 = pArg1;
    sub_0000000143CD8ED0(pLocal9, nullptr, nullptr, pArg3);
}
