struct Buffer;
struct S { char base; char pad1[15]; char f2; char pad2[47]; char f1; };
void sub_000000014500F600(void* p);   // 0x000000014500F600
void FreeBuffer(Buffer& p);   // 0x0000000140335510
void sub_0000000145193B00(void* p);   // 0x0000000145193B00
// 0x0000000145193880
void sub_0000000145193880(S* p)
{
    sub_000000014500F600(&p->f1);
    FreeBuffer(*(Buffer*)&p->f2);
    sub_0000000145193B00(p);
}
