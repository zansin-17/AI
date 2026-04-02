F6 = @(x)(0.5 - ((sin((x(1)^2+x(2)^2)^0.5))^2-0.5)/(1.0+0.001*(x(1)^2+x(2)^2))^2);

options = gaoptimset('Generations',20,'PopulationSize',20,'PlotFcns',@gaplotbestf);
lb = [-20,-20];
up = [20,20];
x = ga(F6,2,[],[],[],[],lb,up,[],options);
