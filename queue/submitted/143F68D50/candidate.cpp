// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143F68D50;
struct Object_143F68D50
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0

// 0x0000000143F68D50
void sub_0000000143F68D50(Object_143F68D50* pArg1)
{
    VectorDestructorIterator((long long)(&pArg1->n28), 40, 8, (void(*)(void*))FreeBuffer);
    FreeBuffer(*(Buffer*)(&pArg1->n00));
}
