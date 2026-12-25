struct Buffer;
struct S { char base; char pad1[15]; char f2; char pad2[39]; char f1; };
void FreeBuffer(Buffer& p);   // 0x0000000140335510
void sub_0000000145193B10(void* p);   // 0x0000000145193B10
// 0x00000001451937B0
void sub_00000001451937B0(S* p)
{
    FreeBuffer(*(Buffer*)&p->f1);
    FreeBuffer(*(Buffer*)&p->f2);
    sub_0000000145193B10(p);
}
