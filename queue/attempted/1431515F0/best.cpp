// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431515F0;
struct Object_1431515F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x8F];
    unsigned char n90;                  // 0x90
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000142C87010(void*);   // 0x0000000142C87010
void* sub_0000000142C98130(void*);   // 0x0000000142C98130
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001431515F0
void* sub_00000001431515F0(Object_1431515F0* pArg1)
{
    sub_0000000142C87010(&pArg1->n00);
    VectorConstructorIterator(&pArg1->n90, 416, 6, (void(*)(void*))sub_0000000142C98130);
    return pArg1;
}
