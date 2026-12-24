// Starting point from Iblis-2R, Release 0x1402BCA80 (another build of the same source): right about what the function does, not about Debug's exact form.
// Full primary OutWild350 InitAct1OutdoorLevel, Unknown00681000.cpp218 DirtPaths, Grid312 vertex flags.
using U64=unsigned long long;
struct Grid{int x,y,width,height,flags;U64*cells;int*rows;};struct Vertex{int x,y;unsigned char direction;unsigned flags;Vertex*next;};
// Real full Outdoor fields: four Grid40, coordinate group,6 roads and24 embedded Vertex24. Natural layout gives nVertices330.
struct Outdoor{unsigned flags;Grid grids[4];int width,roomDataCount,gridWidth,gridHeight;Vertex*vertex;Vertex*roads[6];Vertex vertices[24];int nVertices;void*roomData;};
struct Level{char prefix[0x18];Outdoor*out;char gap20[0x1D8];int id;};
void sub_0000000140B85B80(Level*); // 0x0000000140B85B80
void sub_00000001402ADA40(unsigned char,Level*);
void sub_0000000140B662A0(unsigned char,Level*); // 0x0000000140B662A0
void sub_00000001402AD100(unsigned char,Level*,int,int);
void sub_00000001402BC0D0(unsigned char,Level*);
void sub_00000001402BC320(unsigned char,Level*);
void sub_0000000140B63600(unsigned char,Level*); // 0x0000000140B63600
void sub_00000001402ACC00(Level*);
// Actual complete630B known Shrine body initializes EBP=5 before all loops; incoming RDX never consumed. Modern one-Level specialization retains classic count5 inside callee. Opaque, not reconstructed or compiled.
void sub_00000001402BC5F0(unsigned char,Level*);
void sub_00000001402BE390(Level*);
void sub_00000001402BE6C0(Level*);
int sub_00000001402BEF30(Level*,int);
void sub_00000001402BEA10(Level*,int);
void sub_00000001402B8950(U64*,U64);
inline int Inside(Grid*g,int x,int y){return x>=0&&x<g->width&&y>=0&&y<g->height;}
inline void VertexFlags(Grid*g,Vertex*v,int flag){Vertex*current=v;if(v){do{const int x=current->x;const int y=current->y;current=current->next;if(Inside(g,x,y))sub_00000001402B8950(&g->cells[static_cast<long long>(g->rows[y])+x],flag);}while(current);}}
inline void DirtPaths(Level*l){Outdoor*out=l->out;sub_00000001402BE390(l);sub_00000001402BE6C0(l);for(int path=0;path<out->nVertices;++path)if(sub_00000001402BEF30(l,path)){VertexFlags(&out->grids[2],out->roads[path],0x80);sub_00000001402BEA10(l,path);}}
// 0x0000000140B84F70
void sub_0000000140B84F70(unsigned char version,Level*l){
 if(l->id!=2&&l->id!=3&&l->id!=17)sub_0000000140B85B80(l);
 sub_00000001402ADA40(version,l);sub_0000000140B662A0(version,l);
 if(l->id>=2&&l->id<=7){sub_00000001402AD100(version,l,0,4);sub_00000001402BC0D0(version,l);sub_00000001402AD100(version,l,1,4);sub_00000001402AD100(version,l,2,4);sub_00000001402BC320(version,l);sub_00000001402AD100(version,l,3,4);DirtPaths(l);}
 if(l->id==39){sub_00000001402AD100(version,l,0,4);sub_00000001402AD100(version,l,1,4);sub_00000001402AD100(version,l,2,4);sub_00000001402AD100(version,l,3,4);}
 if(l->id>=3&&l->id<=6)sub_0000000140B63600(version,l);
 if(l->id>=2&&l->id<=7)sub_00000001402ACC00(l);
 sub_00000001402BC5F0(version,l);
}
