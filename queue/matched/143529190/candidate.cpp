// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143529E60;
struct Object_143529190;
struct Object_143529190_1;
struct Object_143529190
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_143529190_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[1];
};

void sub_0000000143529E60(Object_143529E60*, void*);   // 0x0000000143529E60
void sub_0000000143529EF0(int, int*, int, int, int*, int*);   // 0x0000000143529EF0
void sub_0000000143529FA0(int, int*, int, int, int*, int*);   // 0x0000000143529FA0
void sub_000000014352A040(int, void*, int, int, void*, void*);   // 0x000000014352A040
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014352A110(int, void*, int, int, void*, void*);   // 0x000000014352A110
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014352A1C0(int, int);   // 0x000000014352A1C0

namespace Sha1 {
// 0x0000000143529190
void Pump(void* hash, Object_143529190* data)
{
    int i = 0;
    int w[80];
    for (; i < 16; ++i, data = (Object_143529190*)(&data->n04))
    {
        sub_0000000143529E60((Object_143529E60*)(&w[i]), data);
    }
    do
    {
        w[i] = sub_000000014352A1C0(w[i - 3] ^ w[i - 8] ^ w[i - 14] ^ w[i - 16], 1);
        ++i;
    } while (i < 80);
    int nLocal3 = ((int*)hash)[0];
    int b = ((int*)hash)[1];
    int c = ((int*)hash)[2];
    Object_143529190_1 d;
    d.n00 = ((int*)hash)[3];
    d.n04 = ((int*)hash)[4];
    i = 0;
    do
    {
        sub_0000000143529EF0(nLocal3, &b, c, d.n00, &d.n04, &w[i + 0]);
        sub_0000000143529EF0(d.n04, &nLocal3, b, c, (int*)(&d), &w[i + 1]);
        sub_0000000143529EF0(d.n00, &d.n04, nLocal3, b, &c, &w[i + 2]);
        sub_0000000143529EF0(c, (int*)(&d), d.n04, nLocal3, &b, &w[i + 3]);
        sub_0000000143529EF0(b, &c, d.n00, d.n04, &nLocal3, &w[i + 4]);
        i += 5;
    } while (i < 20);
    do
    {
        sub_0000000143529FA0(nLocal3, &b, c, d.n00, &d.n04, &w[i + 0]);
        sub_0000000143529FA0(d.n04, &nLocal3, b, c, (int*)(&d), &w[i + 1]);
        sub_0000000143529FA0(d.n00, &d.n04, nLocal3, b, &c, &w[i + 2]);
        sub_0000000143529FA0(c, (int*)(&d), d.n04, nLocal3, &b, &w[i + 3]);
        sub_0000000143529FA0(b, &c, d.n00, d.n04, &nLocal3, &w[i + 4]);
        i += 5;
    } while (i < 40);
    do
    {
        sub_000000014352A040(nLocal3, &b, c, d.n00, &d.n04, &w[i + 0]);
        sub_000000014352A040(d.n04, &nLocal3, b, c, &d, &w[i + 1]);
        sub_000000014352A040(d.n00, &d.n04, nLocal3, b, &c, &w[i + 2]);
        sub_000000014352A040(c, &d, d.n04, nLocal3, &b, &w[i + 3]);
        sub_000000014352A040(b, &c, d.n00, d.n04, &nLocal3, &w[i + 4]);
        i += 5;
    } while (i < 60);
    do
    {
        sub_000000014352A110(nLocal3, &b, c, d.n00, &d.n04, &w[i + 0]);
        sub_000000014352A110(d.n04, &nLocal3, b, c, &d, &w[i + 1]);
        sub_000000014352A110(d.n00, &d.n04, nLocal3, b, &c, &w[i + 2]);
        sub_000000014352A110(c, &d, d.n04, nLocal3, &b, &w[i + 3]);
        sub_000000014352A110(b, &c, d.n00, d.n04, &nLocal3, &w[i + 4]);
        i += 5;
    } while (i < 80);
    ((int*)hash)[0] += nLocal3;
    ((int*)hash)[1] += b;
    ((int*)hash)[2] += c;
    ((int*)hash)[3] += d.n00;
    ((int*)hash)[4] += d.n04;
}
}
