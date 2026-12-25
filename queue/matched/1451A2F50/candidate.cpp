// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145183D90;
struct Object_145184020;
struct Object_1451A2F50;
struct Object_1451A2F50_1;
struct Object_1451A2F50_2;
struct Object_1451A2F50_3;
struct Object_1451A2F50_1;
struct Object_1451A2F50_1;
struct Object_1451A2F50_6;
struct Object_1451A2F50_7;
struct Object_1451A2F50_8;
struct Object_1451A2F50
{
    char _unk0x00[0x50];
};
struct Object_1451A2F50_1
{
    char _unk0x00[0x10];
};
struct Object_1451A2F50_2
{
    char _unk0x00[0x10];
};
struct Object_1451A2F50_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_1451A2F50_6
{
    char _unk0x00[0x20];
};
struct Object_1451A2F50_7
{
    char _unk0x00[0x1E8];
    void* p1E8;                         // 0x1E8
};
struct Object_1451A2F50_8
{
    char _unk0x00[0x30];
};

struct Map_1412953E0
{
    ~Map_1412953E0();   // 0x0000000140477370
    char _unk0x00[0x8];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140474AA0(void*);   // 0x0000000140474AA0
void sub_0000000140477330(void*);   // 0x0000000140477330
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void SendHeaders(Object_145183D90*, int, void*);   // 0x0000000145183D90
void sub_0000000145184020(Object_145184020*, void*);   // 0x0000000145184020
void* sub_0000000145190FB0(void*, void*, void*);   // 0x0000000145190FB0
void* sub_0000000145191E00(void*, void*, void*, void*, void*, void*);   // 0x0000000145191E00
void sub_0000000145193430(void*);   // 0x0000000145193430
void* sub_0000000145195360(void*);   // 0x0000000145195360
void sub_00000001451A5C80(void*, void*, void*);   // 0x00000001451A5C80
void* sub_00000001451ACAC0(void*);   // 0x00000001451ACAC0

struct Both_1451A2F50 : Object_1451A2F50, Object_1451A2F50_3 {};
// 0x00000001451A2F50
void sub_00000001451A2F50(Object_1451A2F50_7* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000145195360(pArg3);
    unsigned char nLocal3;
    void* pLocal2 = sub_0000000140474AA0(&nLocal3);
    Both_1451A2F50 tLocal4;
    sub_00000001451A5C80(&(Object_1451A2F50&)tLocal4, (void*)"Content-Type", (void*)"text/html");
    Object_1451A2F50_2 tLocal5;
    Object_1451A2F50_1 tLocal7;
    tLocal7 = *(Object_1451A2F50_1*)sub_0000000145190FB0(&tLocal5, &(Object_1451A2F50&)tLocal4, (void*)(&(Object_1451A2F50&)tLocal4 + 1));
    Object_1451A2F50_1 tLocal8;
    tLocal8 = tLocal7;
    bool nLocal11;
    unsigned char nLocal12;
    Object_1451A2F50_6 tLocal10;
    void* pLocal9 = sub_0000000145191E00(&tLocal10, &tLocal8, (void*)8, &nLocal11, &nLocal12, pLocal2);
    SendHeaders((Object_145183D90*)pLocal1, 200, pLocal9);
    ((Map_1412953E0*)(&tLocal10))->Map_1412953E0::~Map_1412953E0();
    VectorDestructorIterator((long long)(&(Object_1451A2F50&)tLocal4), 80, 1, (void(*)(void*))sub_0000000140477330);
    void* pLocal13 = sub_0000000145195360(pArg3);
    void* pLocal14 = c_str(sub_00000001451ACAC0(pArg1->p1E8));
    void* pLocal15 = c_str(sub_00000001451ACAC0(pArg1->p1E8));
    Object_1451A2F50_8 tLocal17;
    void* pLocal16 = sub_000000014376CC50(&tLocal17, (void*)"\n        <html>\n        <head>\n          <title>%s - Diag</title>\n        </head>\n        <body>\n        <h1>%s Diag</h1></br>\n        <table>\n        <tr>\n          <td><a href=\"/query\">Query</a></td>\n          <td>List of actions you can perform on this service</td>\n        </tr>\n        <tr>\n          <td><a href=\"/data\">Data</a></td>\n          <td>List of data points that this service exposes</td>\n        </tr>\n        <tr>\n          <td><a href=\"/journal\">Journal</a></td>\n          <td>Recent log lines</td>\n        </tr>\n        <tr>\n          <td><a href=\"/condition\">Condition</a></td>\n          <td>List of conditions this service exposes</td>\n        </tr>\n        </table>\n        </body>\n        </html>\n        ", pLocal15, pLocal14);
    sub_0000000145184020((Object_145184020*)pLocal13, pLocal16);
    FreeBuffer(*(Buffer*)(&tLocal17));
    sub_0000000145193430(pArg3);
}
