// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_14351A4B0;
struct Object_14351A4B0
{
    unsigned char n00;                  // 0x00
};

void* SMemZeroSecure(unsigned char*, long long);   // 0x0000000143519E40

// 0x000000014351A4B0
void sub_000000014351A4B0(Object_14351A4B0* pArg1) noexcept
{
    SMemZeroSecure(&pArg1->n00, 256);
}
