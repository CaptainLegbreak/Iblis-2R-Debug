// Calls a function for every client there is.
// iblis: std:c++17
struct D2ClientIterator
{
    void* ap00[3];                          // 0x00
};
struct D2ClientFunction
{
    char ab00[32];                          // 0x00
    void* p20;                              // 0x20

    D2ClientFunction(const D2ClientFunction& tOther);   // 0x0000000140C8B2D0
    ~D2ClientFunction();   // 0x0000000140C8B890
};
struct D2ClientTable
{
    void* p00;                              // 0x00

    D2ClientIterator begin();   // 0x000000014047D9D0
    D2ClientIterator end();   // 0x000000014047E300
};
extern D2ClientTable g_0000000149EA98E0;   // 0x0000000149EA98E0
// iblis: differs the records it takes are written out in this unit
D2ClientFunction sub_0000000140C8AE50(D2ClientIterator tFirst, D2ClientIterator tLast, D2ClientFunction pfnCallback);   // 0x0000000140C8AE50
// iblis: differs the records it takes are written out in this unit



// 0x0000000140C84A10
void sub_0000000140C84A10_ForEachClient(const D2ClientFunction& pfnCallback)
{
    sub_0000000140C8AE50(g_0000000149EA98E0.begin(), g_0000000149EA98E0.end(), pfnCallback);
}
