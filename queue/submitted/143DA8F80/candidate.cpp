// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14033A3B0;
struct Object_143C6C070_1;
struct Object_143D1DB60_1;
struct Object_143DA8C40_3;
struct Object_143DA9720_2;
struct Object_143DA9A80;
struct Object_143DAAA10;
struct Object_143DB1C20;
struct Object_143E21BB0;
struct Object_1447F44C0;
struct Object_144806B80_1;
struct Object_14483C1D0_2;
struct Object_14487E2F0_1;
struct Object_14487E6B0;
struct Object_14488CBB0_1;
struct Object_1448B3BD0;
struct Object_1448B3C40;
struct sub_0000000143CA1600_Record;
struct Object_143DA8F80;
struct Object_143DA8F80_1;
struct Object_143DA8F80_2;
struct Object_143DA8F80_3;
struct Object_143DA8F80_4;
struct Object_143DA8F80_5;
struct Object_143DA8F80_6;
struct Object_143DB1C20
{
    Object_143DB1C20(void* const&, void*);   // 0x0000000143DB1C20
    Object_143DB1C20(const Object_143DB1C20&);
    int _unk0x00[3];
};
struct Object_143DA8F80
{
    void* _unk0x00[5];
};
struct Object_143DA8F80_1
{
    long long _unk0x00[5];
};
struct Object_143DA8F80_2
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x50C9EF];
    unsigned char n50CAE0;
    char _unk0x50CAE1[0x3];
    unsigned char n50CAE4;
    char _unk0x50CAE5[0x113];
    unsigned char n50CBF8;
    char _unk0x50CBF9[0x5F];
    void* p50CC58;
    long long n50CC60;
    char _unk0x50CC68[0x28];
    void* p50CC90;
};
struct Object_143DA8F80_3
{
    void* _unk0x00[2];
};
struct Object_143DA8F80_4
{
    void* _unk0x00[5];
};
struct Object_143DA8F80_5
{
    char _unk0x00[0x510300];
    unsigned char n510300;
};
struct Object_143DA8F80_6
{
    void* _unk0x00[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
extern char g_00000001486B4940[];   // 0x00000001486B4940
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210
int sub_0000000142A21ED0(void*, int);   // 0x0000000142A21ED0
int sub_0000000142A22140(void*);   // 0x0000000142A22140
int sub_0000000142B40820(void*);   // 0x0000000142B40820
void sub_000000014378FC30(void*);   // 0x000000014378FC30
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_0000000143C593A0(void*);   // 0x0000000143C593A0
namespace D2BackendServices { namespace ClientChatService { 
void ProcessMessages(Object_143C6C070_1*, unsigned int);   // 0x0000000143C6C070
}}
void* sub_0000000143C754A0(void*);   // 0x0000000143C754A0
void* sub_0000000143C754F0(void*);   // 0x0000000143C754F0
int sub_0000000143C824C0(void*);   // 0x0000000143C824C0
void* sub_0000000143C940E0(void*);   // 0x0000000143C940E0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D13370(void*);   // 0x0000000143D13370
namespace D2BackendServices { namespace BGS { namespace BGSAccountStorage { 
void Update(Object_143D1DB60_1*);   // 0x0000000143D1DB60
}}}
int sub_0000000143D74400(void*);   // 0x0000000143D74400
void Connect_143DA8C40(Object_143DA8C40_3*);   // 0x0000000143DA8C40
namespace D2BackendServices { namespace BGS { namespace BGSInterface { 
void TryAccountLogin(Object_143DA9720_2*);   // 0x0000000143DA9720
}}}
bool sub_0000000143DA9A80(Object_143DA9A80*);   // 0x0000000143DA9A80
void sub_0000000143DAAA10(Object_143DAAA10*);   // 0x0000000143DAAA10
void sub_0000000143DAE2D0(void*, Object_143DB1C20);   // 0x0000000143DAE2D0
// iblis: differs an object is passed by value
void* sub_0000000143DB0740(void*);   // 0x0000000143DB0740
void* sub_0000000143DB7150(void*, void*);   // 0x0000000143DB7150
void sub_0000000143DBADE0(void*, int);   // 0x0000000143DBADE0
void sub_0000000143E21BB0(Object_143E21BB0*);   // 0x0000000143E21BB0
void* sub_00000001447F44C0(Object_1447F44C0*, void*, void*);   // 0x00000001447F44C0
void AddLocale(Object_144806B80_1*, int);   // 0x0000000144806B80
void LocaleChanged(Object_14483C1D0_2*);   // 0x000000014483C1D0
void Process_14487E2F0(Object_14487E2F0_1*);   // 0x000000014487E2F0
void* sub_000000014487E6B0(Object_14487E6B0*);   // 0x000000014487E6B0
void GenerateWebCredentials(Object_14488CBB0_1*, int, void*);   // 0x000000014488CBB0
void sub_000000014488CCC0(void*, void*);   // 0x000000014488CCC0
bool sub_00000001448B3BD0(Object_1448B3BD0*);   // 0x00000001448B3BD0
bool sub_00000001448B3C40(Object_1448B3C40*);   // 0x00000001448B3C40

namespace D2BackendServices { namespace BGS { namespace BGSInterface { void ProcessThread(void* pArg1); }}}
// 0x0000000143DA8F80
void D2BackendServices::BGS::BGSInterface::ProcessThread(void* pArg1)
{
    Object_143DA8F80_2* pLocal1 = (Object_143DA8F80_2*)pArg1;
    void* pLocal2 = sub_0000000143C754F0(pLocal1);
    Object_143DA8F80 tLocal4;
    sub_0000000143DAE2D0(&tLocal4, Object_143DB1C20((void*)sub_0000000143DAAA10, &pLocal1));
    Object_143DA8F80_1 tLocal5;
    sub_00000001447F44C0((Object_1447F44C0*)pLocal2, &tLocal5, &tLocal4);
    ((sub_0000000140064930_Slot*)(&tLocal5))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    sub_0000000143D13370(&tLocal4);
    while (pLocal1 && sub_000000014033AD00(&pLocal1->n50CAE0))
    {
        Object_143DA8F80_3 tLocal6;
        ZoneScoped((Object_14033A3B0*)(&tLocal6), g_00000001486B4940, 1);
        if (sub_00000001448B3BD0((Object_1448B3BD0*)sub_000000014487E6B0((Object_14487E6B0*)pLocal1)))
        {
            D2BackendServices::BGS::BGSInterface::TryAccountLogin((Object_143DA9720_2*)pLocal1);
        }
        else
        {
            if (sub_00000001448B3C40((Object_1448B3C40*)sub_000000014487E6B0((Object_14487E6B0*)pLocal1)) && (sub_0000000142A22140(&pLocal1->n50CBF8) == 1 || sub_0000000142A22140(&pLocal1->n50CBF8) == -3))
            {
                Connect_143DA8C40((Object_143DA8C40_3*)pLocal1);
                sub_0000000142A21ED0(&pLocal1->n50CBF8, 2);
            }
        }
        if (sub_0000000142A22140(&pLocal1->n50CBF8) == 5)
        {
            void* pLocal7 = (void*)TIME_GetNanoseconds();
            void* pLocal8 = sub_000000014037A6E0(pLocal7, pLocal1->p50CC58);
            if (sub_0000000140755210((long long)pLocal8, pLocal1->n50CC60))
            {
                void* pLocal9 = sub_0000000143DB0740(pLocal1);
                Object_143DA8F80_4 tLocal10;
                sub_0000000143DB7150(&tLocal10, 0);
                int nLocal11 = sub_0000000143C824C0(pLocal1);
                GenerateWebCredentials((Object_14488CBB0_1*)pLocal9, nLocal11, &tLocal10);
                sub_0000000143C593A0(&tLocal10);
                pLocal1->p50CC58 = pLocal7;
            }
        }
        if (sub_0000000142B40820(&pLocal1->n50CAE4) != sub_0000000143D74400(pLocal1))
        {
            int nLocal12 = sub_0000000142B40820(&pLocal1->n50CAE4);
            sub_0000000143DBADE0(pLocal1, nLocal12);
            if (sub_0000000143DA9A80((Object_143DA9A80*)pLocal1))
            {
                LocaleChanged((Object_14483C1D0_2*)sub_0000000143C940E0(pLocal1));
                void* pLocal13 = sub_0000000143C754A0(pLocal1);
                int nLocal14 = sub_0000000143D74400(pLocal1);
                AddLocale((Object_144806B80_1*)pLocal13, nLocal14);
            }
        }
        Process_14487E2F0((Object_14487E2F0_1*)pLocal1);
        if (pLocal1->p50CC90)
        {
            sub_0000000143E21BB0((Object_143E21BB0*)pLocal1->p50CC90);
        }
        void* pLocal15 = &((Object_143DA8F80_5*)sub_0000000143CA1600())->n510300;
        D2BackendServices::ClientChatService::ProcessMessages((Object_143C6C070_1*)pLocal15, 10);
        D2BackendServices::BGS::BGSAccountStorage::Update((Object_143D1DB60_1*)(&pLocal1->nF0));
        sub_000000014033AAB0(&tLocal6);
        void* pLocal16 = sub_00000001403622E0((void*)30);
        sub_000000014378FC30(pLocal16);
    }
    if (pLocal1 && !sub_000000014033AD00(&pLocal1->n50CAE0))
    {
        void* pLocal17 = sub_0000000143DB0740(pLocal1);
        unsigned short nLocal19;
        Object_143DA8F80_6 tLocal18;
        String_143E5C680(&tLocal18, (void const*)"OSI", (unsigned long long)Allocator_143E5C680(&nLocal19));
        sub_000000014488CCC0(pLocal17, &tLocal18);
        FreeBuffer(*(Buffer*)(&tLocal18));
    }
}
