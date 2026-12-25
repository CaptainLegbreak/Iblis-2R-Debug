// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143D18F40;
struct Object_143DAA7A0;
struct Object_143DA9AE0;
struct Object_143DA9AE0_1;
struct Object_143DA9AE0_2;
struct Object_143DA9AE0
{
    long long _unk0x00[5];
};
struct Object_143DA9AE0_1
{
    void* _unk0x00[3];
};
struct Object_143DA9AE0_2
{
    long long _unk0x00[5];
};

extern char g_00000001486A19A5[];   // 0x00000001486A19A5
extern char g_00000001486A19A6[];   // 0x00000001486A19A6
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000143C593A0(void*);   // 0x0000000143C593A0
int sub_0000000143C824C0(void*);   // 0x0000000143C824C0
void* sub_0000000143D18F40(Object_143D18F40*, void*);   // 0x0000000143D18F40
void sub_0000000143DAA7A0(Object_143DAA7A0*, int, Buffer*);   // 0x0000000143DAA7A0
void sub_0000000143DAE1C0(void*, void*);   // 0x0000000143DAE1C0
void* sub_0000000143DB0740(void*);   // 0x0000000143DB0740
void* sub_0000000143DB1B70(void*, void*, void*, void*, void*);   // 0x0000000143DB1B70
namespace bgs_client { namespace CAuthHandler { 
void GenerateWebCredentials(void*, int, void*);   // 0x000000014488CBB0
}}

// 0x0000000143DA9AE0
void* sub_0000000143DA9AE0(void* pArg1, void* pArg2)
{
    Object_143DA9AE0 tLocal1;
    sub_0000000143D18F40((Object_143D18F40*)pArg1, &tLocal1);
    void* pLocal2 = sub_0000000143DB0740(pArg1);
    Object_143DA9AE0_1 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = pArg1;
    void* pLocal6 = (void*)sub_0000000143DAA7A0;
    Object_143DA9AE0_2 tLocal7;
    sub_0000000143DAE1C0(&tLocal7, sub_0000000143DB1B70(pLocal3, &pLocal6, &pLocal5, g_00000001486A19A5, g_00000001486A19A6));
    int nLocal8 = sub_0000000143C824C0(pArg1);
    bgs_client::CAuthHandler::GenerateWebCredentials(pLocal2, nLocal8, &tLocal7);
    sub_0000000143C593A0(&tLocal7);
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg2;
}
