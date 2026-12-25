// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143966320;

bool sub_000000014187DEF0(unsigned char);   // 0x000000014187DEF0
void sub_0000000143964E00(void*, void*);   // 0x0000000143964E00
void* sub_0000000143965F90(void*);   // 0x0000000143965F90
void sub_0000000143967360(Object_143966320*, Object_143966320*, long long, unsigned char);   // 0x0000000143967360
void sub_000000014396CA60(void*);   // 0x000000014396CA60

// 0x0000000143968800
void sub_0000000143968800(void* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_0000000143964E00(pArg1, pArg2);
    void* pLocal1 = sub_0000000143965F90(pArg1);
    void* pLocal2 = sub_0000000143965F90(pArg2);
    unsigned char nLocal3 = (unsigned char)sub_000000014187DEF0(nArg3);
    sub_0000000143967360((Object_143966320*)pLocal1, (Object_143966320*)pLocal2, (long long)((char*)pLocal2 - (char*)pLocal1) / 56, nLocal3);
    sub_000000014396CA60(pArg1);
    sub_000000014396CA60(pArg2);
}
