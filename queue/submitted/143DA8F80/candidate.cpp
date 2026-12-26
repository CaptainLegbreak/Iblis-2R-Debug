// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143DA9A80;
struct Object_143E21BB0;
struct Object_1447F44C0;
struct Object_144806B80_1;
struct Object_14487E6B0;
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
struct Object_143DA8F80_7;
struct Object_143DA8F80
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_143DA8F80_1
{
    char _unk0x00[40];
};
struct Object_143DA8F80_2
{
    long long _unk0x00[5];
};
struct Object_143DA8F80_3
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x50C9EF];
    unsigned char n50CAE0;   // offset 50CAE0h
    char _unk0x50CAE1[0x3];
    unsigned char n50CAE4;   // offset 50CAE4h
    char _unk0x50CAE5[0x113];
    unsigned char n50CBF8;   // offset 50CBF8h
    char _unk0x50CBF9[0x5F];
    void* p50CC58;   // offset 50CC58h
    long long n50CC60;   // offset 50CC60h
    char _unk0x50CC68[0x28];
    void* p50CC90;   // offset 50CC90h
};
struct Object_143DA8F80_4
{
    void* _unk0x00[2];
};
struct Object_143DA8F80_5
{
    char _unk0x00[40];
};
struct Object_143DA8F80_6
{
    char _unk0x00[0x510300];
    unsigned char n510300;   // offset 510300h
};
struct Object_143DA8F80_7
{
    char _unk0x00[40];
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
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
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
void ProcessMessages(void*, int);   // 0x0000000143C6C070
}}
void* sub_0000000143C754A0(void*);   // 0x0000000143C754A0
void* sub_0000000143C754F0(void*);   // 0x0000000143C754F0
int sub_0000000143C824C0(void*);   // 0x0000000143C824C0
void* sub_0000000143C940E0(void*);   // 0x0000000143C940E0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D13370(void*);   // 0x0000000143D13370
namespace D2BackendServices { namespace BGS { namespace BGSAccountStorage { 
void Update(void*);   // 0x0000000143D1DB60
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}}}
int sub_0000000143D74400(void*);   // 0x0000000143D74400
namespace D2BackendServices { namespace BGS { namespace BGSInterface { 
void Connect_143DA8C40(void*);   // 0x0000000143DA8C40
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}}}
namespace D2BackendServices { namespace BGS { namespace BGSInterface { 
void TryAccountLogin(void*);   // 0x0000000143DA9720
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}}}
bool sub_0000000143DA9A80(Object_143DA9A80*);   // 0x0000000143DA9A80
void sub_0000000143DAAA10(void*);   // 0x0000000143DAAA10
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000143DAE2D0(void*, void*);   // 0x0000000143DAE2D0
void* sub_0000000143DB0740(void*);   // 0x0000000143DB0740
void* sub_0000000143DB1C20(void*, void*, void*);   // 0x0000000143DB1C20
void* sub_0000000143DB7150(void*, void*);   // 0x0000000143DB7150
void sub_0000000143DBADE0(void*, int);   // 0x0000000143DBADE0
void sub_0000000143E21BB0(Object_143E21BB0*);   // 0x0000000143E21BB0
void* sub_00000001447F44C0(Object_1447F44C0*, void*, void*);   // 0x00000001447F44C0
void AddLocale(Object_144806B80_1*, int);   // 0x0000000144806B80
namespace bgs_client { namespace CPresenceHandler { 
void LocaleChanged(void*);   // 0x000000014483C1D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}}
namespace bgs_client { namespace Interface { 
void Process_14487E2F0(void*);   // 0x000000014487E2F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}}
void* sub_000000014487E6B0(Object_14487E6B0*);   // 0x000000014487E6B0
namespace bgs_client { namespace CAuthHandler { 
void GenerateWebCredentials(void*, int, void*);   // 0x000000014488CBB0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}}
void sub_000000014488CCC0(void*, void*);   // 0x000000014488CCC0
bool sub_00000001448B3BD0(Object_1448B3BD0*);   // 0x00000001448B3BD0
bool sub_00000001448B3C40(Object_1448B3C40*);   // 0x00000001448B3C40

namespace D2BackendServices { namespace BGS { namespace BGSInterface {
// 0x0000000143DA8F80
void ProcessThread(void* pArg1)
{
    Object_143DA8F80_3* pLocal1 = (Object_143DA8F80_3*)pArg1;
    void* pLocal2 = sub_0000000143C754F0(pLocal1);
    Object_143DA8F80 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = (void*)sub_0000000143DAAA10;
    Object_143DA8F80_1 tLocal6;
    sub_0000000143DAE2D0(&tLocal6, sub_0000000143DB1C20(pLocal3, &pLocal5, &pLocal1));
    Object_143DA8F80_2 tLocal7;
    sub_00000001447F44C0((Object_1447F44C0*)pLocal2, &tLocal7, &tLocal6);
    ((sub_0000000140064930_Slot*)(&tLocal7))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    sub_0000000143D13370(&tLocal6);
    while (pLocal1 && sub_000000014033AD00(&pLocal1->n50CAE0))
    {
        Object_143DA8F80_4 tLocal8;
        tracy::ZoneScoped(&tLocal8, g_00000001486B4940, 1);
        if (sub_00000001448B3BD0((Object_1448B3BD0*)sub_000000014487E6B0((Object_14487E6B0*)pLocal1)))
        {
            D2BackendServices::BGS::BGSInterface::TryAccountLogin(pLocal1);
        }
        else
        {
            if (sub_00000001448B3C40((Object_1448B3C40*)sub_000000014487E6B0((Object_14487E6B0*)pLocal1)) && (sub_0000000142A22140(&pLocal1->n50CBF8) == 1 || sub_0000000142A22140(&pLocal1->n50CBF8) == -3))
            {
                D2BackendServices::BGS::BGSInterface::Connect_143DA8C40(pLocal1);
                sub_0000000142A21ED0(&pLocal1->n50CBF8, 2);
            }
        }
        if (sub_0000000142A22140(&pLocal1->n50CBF8) == 5)
        {
            void* pLocal9 = (void*)TIME_GetNanoseconds();
            void* pLocal10 = sub_000000014037A6E0(pLocal9, pLocal1->p50CC58);
            if (sub_0000000140755210((long long)pLocal10, pLocal1->n50CC60))
            {
                void* pLocal11 = sub_0000000143DB0740(pLocal1);
                Object_143DA8F80_5 tLocal12;
                sub_0000000143DB7150(&tLocal12, 0);
                int nLocal13 = sub_0000000143C824C0(pLocal1);
                bgs_client::CAuthHandler::GenerateWebCredentials(pLocal11, nLocal13, &tLocal12);
                sub_0000000143C593A0(&tLocal12);
                pLocal1->p50CC58 = pLocal9;
            }
        }
        if (((volatile int)(sub_0000000142B40820(&pLocal1->n50CAE4))) != sub_0000000143D74400(pLocal1))
        {
            int nLocal15 = sub_0000000142B40820(&pLocal1->n50CAE4);
            sub_0000000143DBADE0(pLocal1, nLocal15);
            if (sub_0000000143DA9A80((Object_143DA9A80*)pLocal1))
            {
                bgs_client::CPresenceHandler::LocaleChanged(sub_0000000143C940E0(pLocal1));
                void* pLocal16 = sub_0000000143C754A0(pLocal1);
                int nLocal17 = sub_0000000143D74400(pLocal1);
                AddLocale((Object_144806B80_1*)pLocal16, nLocal17);
            }
        }
        bgs_client::Interface::Process_14487E2F0(pLocal1);
        if (pLocal1->p50CC90)
        {
            sub_0000000143E21BB0((Object_143E21BB0*)pLocal1->p50CC90);
        }
        void* pLocal18 = &((Object_143DA8F80_6*)sub_0000000143CA1600())->n510300;
        D2BackendServices::ClientChatService::ProcessMessages(pLocal18, 10);
        D2BackendServices::BGS::BGSAccountStorage::Update(&pLocal1->nF0);
        sub_000000014033AAB0(&tLocal8);
        void* pLocal19 = sub_00000001403622E0((void*)30);
        sub_000000014378FC30(pLocal19);
    }
    if (pLocal1 && !sub_000000014033AD00(&pLocal1->n50CAE0))
    {
        void* pLocal20 = sub_0000000143DB0740(pLocal1);
        Object_143DA8F80_7 tLocal21;
        unsigned short nLocal22;
        String_143E5C680(&tLocal21, (void const*)"OSI", (unsigned long long)Allocator_143E5C680(&nLocal22));
        sub_000000014488CCC0(pLocal20, &tLocal21);
        FreeBuffer(*(Buffer*)(&tLocal21));
    }
}
}}}
