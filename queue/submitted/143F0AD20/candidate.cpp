// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14069E350;
struct Object_143EDD260;
struct Object_143EE2A40_1;
struct Object_143F0AD20;
struct Object_143F0AD20_1;
struct Object_143F0AD20_3;
struct Compared_1403BD260;
struct Value_143CB7A90
{
    Value_143CB7A90();   // 0x0000000143CB7A90
    ~Value_143CB7A90();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Value_143CB7AD0
{
    Value_143CB7AD0();   // 0x0000000143CB7AD0
    ~Value_143CB7AD0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_143F0AD20
{
    char _unk0x00[0x178];
    void* p178;                         // 0x178
};
struct Object_143F0AD20_1
{
    long long _unk0x00[5];
};
struct Value_35B680
{
    Value_35B680();
    char _unk0x00[0x88];
};
struct Object_143F0AD20_3
{
    void* _unk0x00[18];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
Value_35B680 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
void* sub_0000000140451EF0();   // 0x0000000140451EF0
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
bool sub_00000001406F0EB0();   // 0x00000001406F0EB0
void* sub_00000001415B1770(void*, int);   // 0x00000001415B1770
void sub_00000001416AF490(Object_14069E350*, int, unsigned char);   // 0x00000001416AF490
int sub_000000014197C4A0();   // 0x000000014197C4A0
bool sub_0000000143C5C640();   // 0x0000000143C5C640
// iblis: differs the result is used here
bool sub_0000000143CB7A70();   // 0x0000000143CB7A70
void sub_0000000143EDC980(Object_143EDD260*);   // 0x0000000143EDC980
void* sub_0000000143EDE670(void*, Value_35B680, void*, void*);   // 0x0000000143EDE670
// iblis: differs a struct is passed by value
bool operator==(Compared_1403BD260&, void*);   // 0x00000001403BD260
// iblis: differs an operator needs a class

// 0x0000000143F0AD20
void sub_0000000143F0AD20(Object_143F0AD20* pArg1)
{
    int nLocal1 = 0;
    for (; (void*)(long long)nLocal1 < sub_000000014069E350((Object_14069E350*)pArg1->p178); ++nLocal1)
    {
        void* pLocal2 = pArg1->p178;
        void* pLocal3 = sub_00000001415B1770(pLocal2, nLocal1);
        if (sub_0000000140336690() && (sub_0000000140362490(sub_0000000140699950(pLocal3), (void*)"Row Offline") || sub_0000000140362490(sub_0000000140699950(pLocal3), (void*)"Row OfflineDifficultyScaling") || sub_0000000140362490(sub_0000000140699950(pLocal3), (void*)"Row OfflineSettingsEffectNote") || sub_0000000140362490(sub_0000000140699950(pLocal3), (void*)"Row Keyboard Options") || sub_0000000140362490(sub_0000000140699950(pLocal3), (void*)"Row KeyboardQuickCastEnabled") || sub_0000000140362490(sub_0000000140699950(pLocal3), (void*)"Row DisplayActiveSkillBindings")))
        {
            void* pLocal4 = pArg1->p178;
            sub_00000001416AF490((Object_14069E350*)pLocal4, nLocal1, 0);
        }
        if (sub_0000000140362490(sub_0000000140699950(pLocal3), (void*)"Row DataPrivacy"))
        {
            if (sub_0000000143C5C640() && sub_00000001406F0EB0() && sub_0000000143CB7A70() && (sub_0000000140336690() || sub_000000014197C4A0()) && (*(Compared_1403BD260*)(void*)&(const Value_143CB7A90&)Value_143CB7A90() == (void*)"US") && ((*(Compared_1403BD260*)(void*)&(const Value_143CB7AD0&)Value_143CB7AD0() == (void*)"CA") || (*(Compared_1403BD260*)(void*)&(const Value_143CB7AD0&)Value_143CB7AD0() == (void*)"CO") || (*(Compared_1403BD260*)(void*)&(const Value_143CB7AD0&)Value_143CB7AD0() == (void*)"CT") || (*(Compared_1403BD260*)(void*)&(const Value_143CB7AD0&)Value_143CB7AD0() == (void*)"NV") || (*(Compared_1403BD260*)(void*)&(const Value_143CB7AD0&)Value_143CB7AD0() == (void*)"UT") || (*(Compared_1403BD260*)(void*)&(const Value_143CB7AD0&)Value_143CB7AD0() == (void*)"VA")))
            {
                Object_143F0AD20_1 tLocal7;
                unsigned char nLocal8;
                String_143E5C680(&tLocal7, (void const*)"DataSharingOptOut", (unsigned long long)Allocator_143E5C680(&nLocal8));
                sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetDataSharingOptOut", (void*)20), sub_0000000140451EF0(), &tLocal7);
                FreeBuffer(*(Buffer*)(&tLocal7));
                void* pLocal11 = pArg1->p178;
                sub_00000001416AF490((Object_14069E350*)pLocal11, nLocal1, 1);
            }
            else
            {
                void* pLocal12 = pArg1->p178;
                sub_00000001416AF490((Object_14069E350*)pLocal12, nLocal1, 0);
            }
        }
    }
    sub_0000000143EDC980((Object_143EDD260*)pArg1);
}
