function y=calc_vect_ortog(d)
   v0=d;
   v1=[1;1];
   u0=v0;
   a10=(v1'*u0)/(u0'*u0);
   u1=v1-a10*u0;
   y=[u0,u1];