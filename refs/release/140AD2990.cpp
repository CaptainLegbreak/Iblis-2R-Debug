// Starting point from Iblis-2R, Release 0x140260D90 (another build of the same source): right about what the function does, not about Debug's exact form.
// PATH_Knockback_Client, full primary PathMisc.cpp569; source-anchored PathFunction slot11.
struct PathPoint_140260CF0{unsigned short nX,nY;};
struct Path_140260CF0{unsigned short nFracX,nX,nFracY,nY;char gap8[0x28];int n30,n34;char gap38[0x90];PathPoint_140260CF0 tTarget;};
struct Mover_140260CF0{PathPoint_140260CF0 tPosition,tTarget;char gap8[0x30];Path_140260CF0*pPath;};
void sub_0000000140B08A30(Path_140260CF0*,PathPoint_140260CF0,PathPoint_140260CF0*); // 0x0000000140B08A30
// 0x0000000140AD2990
int sub_0000000140AD2990(Mover_140260CF0*info){
 Path_140260CF0*path=info->pPath;
 path->n30=0;
 path->tTarget=info->tTarget;
 PathPoint_140260CF0 from;from.nX=path->nX;from.nY=path->nY;
 sub_0000000140B08A30(path,from,&path->tTarget);
 return 1;
}
