// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403DB850;
struct Object_1403DE4E0;

bool sub_00000001403DB850(Object_1403DB850*, unsigned char);   // 0x00000001403DB850
void sub_00000001403DE4E0(Object_1403DE4E0*, int);   // 0x00000001403DE4E0
unsigned char sub_00000001403E1B40(void**, void*);   // 0x00000001403E1B40

// 0x00000001403DC780
bool sub_00000001403DC780(void* pArg1, void* pArg2)
{
    sub_00000001403DE4E0((Object_1403DE4E0*)pArg1, 6);
    return sub_00000001403DB850((Object_1403DB850*)pArg1, sub_00000001403E1B40((void**)pArg1, pArg2));
}
