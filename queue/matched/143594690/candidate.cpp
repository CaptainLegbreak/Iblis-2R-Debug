// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143594690;
struct Object_143594690
{
    int n00;                            // 0x00
};


// 0x0000000143594690
unsigned char sub_0000000143594690(Object_143594690* pArg1)
{
    switch (pArg1->n00)
    {
    case 0:
        return 2;
    case -1:
        return 1;
    case -2:
        return 17;
    case 200:
    case 204:
    case 206:
        return 0;
    case 401:
    case 403:
        return 1;
    case 404:
    case 416:
        return 6;
    case 500:
    case 502:
    case 503:
    case 504:
        return 1;
    default:
        return 1;
    }
}
