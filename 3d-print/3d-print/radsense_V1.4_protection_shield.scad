//radsense protection shield

$fn=72;

//toggle upper - lower protection shield
toggleView = 2;// 1= upper, 2 = lower, 0 = both

//upper shield
if(toggleView == 0 || toggleView == 1)
{
    difference()
    {
        union()
        {
        translate([0,0,15]) cube([120,60,1.5]); 
        translate([4,4,0]) cylinder(d=6, h=15);   
        translate([116,4,0]) cylinder(d=6, h=15);   
        translate([116,56,0]) cylinder(d=6, h=15);   
        translate([4,56,0]) cylinder(d=6, h=15);
        }
    //difference
    translate([4,4,-1]) cylinder(d=2.8, h=16);   
    translate([116,4,-1]) cylinder(d=2.8, h=16);   
    translate([116,56,-1]) cylinder(d=2.8, h=16);   
    translate([4,56,-1]) cylinder(d=2.8, h=16);         
    }
        
    
}
//bottom
if(toggleView == 0 || toggleView == 2)
{
    difference()
    {
        union()
        {
        translate([0,0,-7]) cube([120,60,1.5]); 
        translate([4,4,-5]) cylinder(d=6, h=3.5);   
        translate([116,4,-5]) cylinder(d=6, h=3.5);   
        translate([116,56,-5]) cylinder(d=6, h=3.5);   
        translate([4,56,-5]) cylinder(d=6, h=3.5); 
          
        translate([4,4,-6]) cylinder(d1=8, d2=6, h=4.5);   
        translate([116,4,-6]) cylinder(d1=8, d2=6, h=4.5);   
        translate([116,56,-6]) cylinder(d1=8, d2=6, h=4.5);   
        translate([4,56,-6]) cylinder(d1=8, d2=6, h=4.5);               
        }
    //difference
    translate([4,4,-8]) cylinder(d=3.2, h=9);   
    translate([116,4,-8]) cylinder(d=3.2, h=9);   
    translate([116,56,-8]) cylinder(d=3.2, h=9);   
    translate([4,56,-8]) cylinder(d=3.2, h=9);  
      
    translate([4,4,-8]) cylinder(d=5.6, h=5.5);   
    translate([116,4,-8]) cylinder(d=5.6, h=5.5);   
    translate([116,56,-8]) cylinder(d=5.6, h=5.5);   
    translate([4,56,-8]) cylinder(d=5.6, h=5.5);    
    }
    
}

module basePlate()
{
  cube([120,60,2]);  
    
}
